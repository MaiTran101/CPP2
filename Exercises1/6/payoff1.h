// payoff1.h

#ifndef PAYOFF1_H
#define PAYOFF1_H

class Payoff
{

public:

    Payoff(double lowerStrike, double upperStrike);

    double operator()(double spot) const;

private:
    double lowerStrike_;
    double upperStrike_;
};

#endif
