/*
  ==============================================================================

    Chorus.h
    Created: 18 Dec 2021 10:27:58pm
    Author:  Max

  ==============================================================================
*/

#pragma once
#include <iostream>
#include <cmath>
#include "DelayClasses.h"
#include "SineGenerator.h"

namespace TidalChorus{

using namespace std;

class Chorus{
    public:
    Chorus();
    Chorus(float sr);
    Chorus(float sr, float d, float s);
    Chorus(float sr, float d, float s, float p);
    ~Chorus();
    
    void setSampleRate(int sr);
    void setDepth(float d);
    void setSpeed(float s);
    void setPhase(float p);
    void setFeedback(float f);
    void setOnOff(bool on);
    float process_sample(float s);
    void prepare(float sr);
    void prepare(float sr, float d, float s, bool on);
    void prepare(float sr, float d, float s, float p, bool on);
    
    float getSpeed();
    
    private:
    float sample_rate;
    float depth;
    float speed;
    float phase;
    float feedback;
    bool onoff;
    float depth_multiplier;
    
    float depth_target = 0.003f;
    float depth_smoothing = 0.001f;
    
    float center_delay_time;
    
    //    MonoDelay *delay;
    MonoHLPFDelay *delay;
    SineGenerator *sine;
};

}
