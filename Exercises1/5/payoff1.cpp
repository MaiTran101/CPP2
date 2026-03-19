// payoff1.cpp

#include "payoff1.h"
#include "min_max.h"

Payoff::Payoff(double strike, OptionType option_type)
    : strike_(strike), option_type_(option_type)
{
}

double Payoff::operator()(double spot) const
{
   if(option_type_ == Call) {
    if(spot > strike_) {
        return 1.0;
    } else {
        return 0.0;
    }
   } else if (option_type_ == Put) {
    if(spot < strike_) {
        return 1.0;
    } else {
        return 0.0;
    }
   } else {
    return 0.0;
   }
}

