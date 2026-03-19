// payoff1.cpp

#include "payoff1.h"
#include "min_max.h"
#include <cmath>

Payoff::Payoff(double strike, OptionType option_type)
    : strike_(strike), option_type_(option_type)
{
}

double Payoff::operator()(double spot) const
{
    switch (option_type_)
    {
    case Call:
        return pow(max(spot - strike_, 0.0), 2);

    case Put:
        return pow(max(strike_ - spot, 0.0), 2);

    default:
        throw("Unknown option type found.");
    }
}
