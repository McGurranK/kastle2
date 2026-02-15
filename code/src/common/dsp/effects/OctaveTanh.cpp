//
// Created by Kristian Mc Gurran on 15/02/2026.
//

#include "OctaveTanh.hpp"


void OctaveTanh::Init (float sample_rate)
{
    sample_rate_ = sample_rate;
}

FASTCODE long OctaveTanh::Process (long input)
{
    auto currentInput = input;
    const long maxValuePlus = static_cast<long>(std::pow(2, 15));

    //
    if (input >= 0)
        input = (maxValuePlus - 1);
    else if (input < 0)
        input = -maxValuePlus;

    input = (input + previousValue) / 2;

    previousValue = input;

    return  (currentInput + input) / 2;
}
