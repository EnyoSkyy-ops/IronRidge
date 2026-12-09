/* Deterministic visual-only contact choreography and two-bone IK. */
const FightMotion=(()=>{
 const add=(a,b)=>a.map((v,i)=>v+b[i]),sub=(a,b)=>a.map((v,i)=>v-b[i]),mul=(a,s)=>a.map(v=>v*s),dot=(a,b)=>a.reduce((s,v,i)=>s+v*b[i],0),norm=a=>mul(a,1/(Math.hypot(...a)||1)),mix=(a,b,t)=>a.map((v,i)=>v+(b[i]-v)*t),clamp=(v,a,b)=>Math.max(a,Math.min(b,v)),smooth=t=>{t=clamp(t,0,1);return t*t*(3-2*t)};
 // Fixed bone lengths, endpoint clamped to reachable range, elbow/knee pole.
 function ik(a,target,l1,l2,pole){let d=sub(target,a),len=Math.hypot(...d),axis=norm(len>1e-6?d:[1,0,0]),r=clamp(len,Math.abs(l1-l2)+.001,l1+l2-.001),end=add(a,mul(axis,r)),along=(l1*l1-l2*l2+r*r)/(2*r),height=Math.sqrt(Math.max(0,l1*l1-along*along)),side=sub(pole,mul(axis,dot(pole,axis)));if(Math.hypot(...side)<.001){let v=Math.abs(axis[1])<.9?[0,1,0]:[0,0,1];side=sub(v,mul(axis,dot(v,axis)))}return {joint:add(add(a,mul(axis,along)),mul(norm(side),height)),end}}
 const profiles={jab:{arm:0,wind:[-.06,.02,.03],arc:[0,0,0],height:1.72},cross:{arm:1,wind:[-.22,-.10,-.12],arc:[0,.02,-.06],height:1.70},hook:{arm:0,wind:[-.18,-.02,.40],arc:[-.14,.03,.46],height:1.69},upper:{arm:1,wind:[-.14,-.36,-.06],arc:[.02,-.42,-.08],height:1.57}};
 function punch(kind,phase,guard,target,face,hit){let q=profiles[kind]||profiles.cross,t=clamp(phase,0,1),wind=add(guard,[q.wind[0]*face,q.wind[1],q.wind[2]*face]),end=hit?target:add(target,[-.20*face,0,.27*face]);let hand;if(t<.22)hand=mix(guard,wind,smooth(t/.22));else if(t<.50){let u=smooth((t-.22)/.28);hand=add(mix(wind,end,u),mul([q.arc[0]*face,q.arc[1],q.arc[2]*face],Math.sin(Math.PI*u)))}else hand=mix(end,guard,smooth((t-.50)/.50));return {arm:q.arm,hand,height:q.height}}
 function timing(age,duration=650){let phase=clamp(age/duration,0,1);return {phase,step:phase<.5?smooth(phase/.5):1-smooth((phase-.5)/.5),reaction:phase<.5?0:Math.sin(Math.PI*clamp((phase-.5)/.5,0,1))}}
 return {ik,punch,timing,profiles};
})();
