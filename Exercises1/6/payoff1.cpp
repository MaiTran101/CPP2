// payoff1.cpp

#include "payoff1.h"
#include "min_max.h"

Payoff::Payoff(double lowerStrike, double upperStrike)
    : lowerStrike_(lowerStrike), upperStrike_(upperStrike)
{
}

double Payoff::operator()(double spot) const
{
    double low = min(lowerStrike_, upperStrike_);
    double high = max(lowerStrike_, upperStrike_);
    return (spot > low && spot < high) ? 1.0 : 0.0;
}
