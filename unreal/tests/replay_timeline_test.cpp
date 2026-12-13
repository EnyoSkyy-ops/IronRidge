#include "../Plugins/IronridgeReplay/Source/IronridgeReplay/Public/ReplayTimeline.h"
#include <cassert>
#include <cmath>
#include <iostream>
using namespace Ironridge;
int main(){
    assert(At(-1).Time==0);
    assert(At(10).Time==End);
    assert(At(0).StrikePose==0);
    assert(At(Impact).StrikePose==1 && At(Impact).ShowXRay);
    assert(At(Release-.0001).ShowXRay && At(Release-.0001).StrikePose==1);
    assert(!At(Release).ShowXRay && At(Release).FallPose==0);
    assert(At(FallEnd).FallPose==1);
    assert(At(End).Stage==Phase::Stoppage);
    double prev=0;
    for(int i=0;i<=3800;i++){
        auto s=At(i/1000.0);
        assert(s.StrikePose>=prev-1e-9 && s.StrikePose<=1);
        assert(s.FallPose>=0 && s.FallPose<=1);
        assert(std::isfinite(s.StrikePose));
        prev=s.StrikePose;
    }
    std::cout<<"Replay timing checks passed\n";
}
