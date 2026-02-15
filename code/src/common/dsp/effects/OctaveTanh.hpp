//
// Created by Kristian Mc Gurran on 15/02/2026.
//

#pragma once

#include "common/dsp/filters/Svf.hpp"
#include "common/dsp/math/qmath.hpp"
#include "common/fastcode.hpp"

class OctaveTanh
{
public:
    void Init(float sample_rate);
    FASTCODE long Process(long input);

private:
    long previousValue { 0 };
    float sample_rate_ = 0.0f;  /* The sample rate of the audio signal. */
};