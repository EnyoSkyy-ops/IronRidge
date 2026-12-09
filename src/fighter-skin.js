/* Shared deformable fighter surfaces. Pose joints are supplied by the combat renderer.
 * Cross-section lofts interpolate joint centers and local frames (CPU skinning).
 * One continuous surface per limb; no external assets or dependencies. */
const FighterSkin=(()=>{
 const add=(a,b)=>a.map((v,i)=>v+b[i]),sub=(a,b)=>a.map((v,i)=>v-b[i]),mul=(a,s)=>a.map(v=>v*s),mix=(a,b,t)=>a.map((v,i)=>v+(b[i]-v)*t),cross=(a,b)=>[a[1]*b[2]-a[2]*b[1],a[2]*b[0]-a[0]*b[2],a[0]*b[1]-a[1]*b[0]],norm=a=>mul(a,1/(Math.hypot(...a)||1));
 function loft(points,profiles,sides=12){const rings=[];for(let i=0;i<points.length;i++){let tangent=norm(sub(points[Math.min(i+1,points.length-1)],points[Math.max(0,i-1)])),ref=Math.abs(tangent[2])>.92?[1,0,0]:[0,0,1],u=norm(cross(tangent,ref)),v=norm(cross(tangent,u)),[rx,rz]=profiles[i];let ring=[];for(let j=0;j<sides;j++){let a=j*Math.PI*2/sides,rad=add(mul(u,Math.cos(a)),mul(v,Math.sin(a))),p=add(points[i],add(mul(u,rx*Math.cos(a)),mul(v,rz*Math.sin(a))));ring.push({p,n:rad})}rings.push(ring)}
 let vertices=[],normals=[];const push=o=>{vertices.push(...o.p);normals.push(...o.n)};for(let i=0;i<rings.length-1;i++)for(let j=0;j<sides;j++){let k=(j+1)%sides,a=rings[i][j],b=rings[i+1][j],c=rings[i+1][k],d=rings[i][k];for(let q of [a,b,c,a,c,d])push(q)}return {vertices:new Float32Array(vertices),normals:new Float32Array(normals)}}
 function limb(a,b,c,w,kind='arm'){let r=kind==='arm'?[.145,.148,.112,.102,.087,.062,.055]:[.15,.155,.117,.102,.115,.076,.063];let pts=[a,mix(a,b,.30),mix(a,b,.76),b,mix(b,c,.35),mix(b,c,.78),c];return loft(pts,r.map((x,i)=>[x*w,x*w*(kind==='arm'?.86:.93)]))}
 function torso(hip,chest,w,face){let pts=[add(hip,[0,-.11,0]),hip,mix(hip,chest,.30),mix(hip,chest,.63),chest,add(chest,[0,.15,0])];return loft(pts,[[.15*w,.17*w],[.17*w,.21*w],[.145*w,.19*w],[.19*w,.24*w],[.205*w,.31*w],[.105*w,.14*w]],16)}
 function blend(a,b,t){return mix(a,b,Math.max(0,Math.min(1,t)))}
 return {loft,limb,torso,blend};
})();
