#pragma once
#include <cmath>
namespace Ironridge
{
enum class Phase { Approach, SlowIn, ImpactHold, Collapse, Stoppage };
struct Sample { double Time, StrikePose, FallPose; Phase Stage; bool ShowXRay; };
inline double Clamp(double x,double lo,double hi) { return x<lo?lo:x>hi?hi:x; }
constexpr double ApproachEnd=.35, Impact=1.75, Release=2.45, FallEnd=3.35, End=3.8;
inline Sample At(double time)
{
    const double t=Clamp(time,0,End);
    double strike=1.0;
    if(t<ApproachEnd) strike=.4*t/ApproachEnd;
    else if(t<Impact) {
        const double u=(t-ApproachEnd)/(Impact-ApproachEnd);
        strike=.4+.6*(1.0-std::pow(1.0-u,8.0/3.0));
    }
    const auto phase=t<ApproachEnd?Phase::Approach:t<Impact?Phase::SlowIn:t<Release?Phase::ImpactHold:t<FallEnd?Phase::Collapse:Phase::Stoppage;
    return {t,Clamp(strike,0,1),Clamp((t-Release)/(FallEnd-Release),0,1),phase,phase==Phase::ImpactHold};
}
}
