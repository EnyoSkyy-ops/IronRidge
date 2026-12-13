#include "IronridgeReplayComponent.h"
#include "ReplayTimeline.h"

UIronridgeReplayComponent::UIronridgeReplayComponent()
{
    PrimaryComponentTick.bCanEverTick = true;
    PrimaryComponentTick.bStartWithTickEnabled = false;
}
void UIronridgeReplayComponent::Publish()
{
    const auto S = Ironridge::At(Clock);
    CurrentSample.Time = float(S.Time);
    CurrentSample.StrikePose = float(S.StrikePose);
    CurrentSample.FallPose = float(S.FallPose);
    switch (S.Stage) {
      case Ironridge::Phase::Approach: CurrentSample.Phase = EIronridgeReplayPhase::Approach; break;
      case Ironridge::Phase::SlowIn: CurrentSample.Phase = EIronridgeReplayPhase::SlowIn; break;
      case Ironridge::Phase::ImpactHold: CurrentSample.Phase = EIronridgeReplayPhase::ImpactHold; break;
      case Ironridge::Phase::Collapse: CurrentSample.Phase = EIronridgeReplayPhase::Collapse; break;
      default: CurrentSample.Phase = EIronridgeReplayPhase::Stoppage; break;
    }
    CurrentSample.bShowXRay = S.ShowXRay;
    CurrentSample.Move = ActiveMove;
    OnSample.Broadcast(CurrentSample);
}
void UIronridgeReplayComponent::StartReplay(EIronridgeReplayMove Move)
{
    ActiveMove=Move; Clock=0; bPlaying=true; SetComponentTickEnabled(true); Publish();
}
void UIronridgeReplayComponent::SetReplayPaused(bool bPaused)
{
    bPlaying=!bPaused && Clock<float(Ironridge::End);
    SetComponentTickEnabled(bPlaying);
}
void UIronridgeReplayComponent::ScrubReplay(float Seconds)
{
    SetReplayPaused(true); Clock=FMath::Clamp(Seconds,0.f,float(Ironridge::End)); Publish();
}
void UIronridgeReplayComponent::StopReplay()
{
    SetReplayPaused(true); Clock=0; Publish();
}
void UIronridgeReplayComponent::TickComponent(float DeltaTime,ELevelTick TickType,FActorComponentTickFunction* Tick)
{
    Super::TickComponent(DeltaTime,TickType,Tick);
    if(!bPlaying)return;
    // Keep world time at 1x; only the paired replay clips use the sampled pose.
    Clock=FMath::Min(float(Ironridge::End),Clock+FMath::Max(0.f,DeltaTime));
    const bool Finished=Clock>=float(Ironridge::End);
    if(Finished){bPlaying=false;SetComponentTickEnabled(false);}
    Publish();
    if(Finished)OnFinished.Broadcast();
}
