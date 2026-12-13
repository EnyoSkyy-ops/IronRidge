#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "IronridgeReplayComponent.generated.h"

UENUM(BlueprintType)
enum class EIronridgeReplayPhase : uint8 { Approach, SlowIn, ImpactHold, Collapse, Stoppage };

UENUM(BlueprintType)
enum class EIronridgeReplayMove : uint8 { Hook, BodyKnee };

USTRUCT(BlueprintType)
struct FIronridgeReplaySample
{
    GENERATED_BODY()
    UPROPERTY(BlueprintReadOnly) float Time = 0;
    UPROPERTY(BlueprintReadOnly) float StrikePose = 0;
    UPROPERTY(BlueprintReadOnly) float FallPose = 0;
    UPROPERTY(BlueprintReadOnly) EIronridgeReplayPhase Phase = EIronridgeReplayPhase::Approach;
    UPROPERTY(BlueprintReadOnly) bool bShowXRay = false;
    UPROPERTY(BlueprintReadOnly) EIronridgeReplayMove Move = EIronridgeReplayMove::Hook;
};

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIronridgeReplaySampleEvent, FIronridgeReplaySample, Sample);
DECLARE_DYNAMIC_MULTICAST_DELEGATE(FIronridgeReplayFinishedEvent);

UCLASS(ClassGroup=(Ironridge), meta=(BlueprintSpawnableComponent))
class IRONRIDGEREPLAY_API UIronridgeReplayComponent : public UActorComponent
{
    GENERATED_BODY()
public:
    UIronridgeReplayComponent();
    UPROPERTY(BlueprintAssignable) FIronridgeReplaySampleEvent OnSample;
    UPROPERTY(BlueprintAssignable) FIronridgeReplayFinishedEvent OnFinished;
    UPROPERTY(BlueprintReadOnly) bool bPlaying = false;
    UPROPERTY(BlueprintReadOnly) FIronridgeReplaySample CurrentSample;
    UFUNCTION(BlueprintCallable) void StartReplay(EIronridgeReplayMove Move);
    UFUNCTION(BlueprintCallable) void SetReplayPaused(bool bPaused);
    UFUNCTION(BlueprintCallable) void ScrubReplay(float Seconds);
    UFUNCTION(BlueprintCallable) void StopReplay();
    virtual void TickComponent(float DeltaTime,ELevelTick TickType,FActorComponentTickFunction* ThisTickFunction) override;
private:
    float Clock = 0;
    EIronridgeReplayMove ActiveMove = EIronridgeReplayMove::Hook;
    void Publish();
};
