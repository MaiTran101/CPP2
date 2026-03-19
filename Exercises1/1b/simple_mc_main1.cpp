// simple_mc_main1.cpp
// requires random1.cpp

#include "random1.h"
#include <iostream>
#include <cmath>

// prototype of the function
double simple_monte_carlo1(double expiry,
						   double strike1,
						   double strike2,
						   double spot,
						   double vol,
						   double r,
						   double fixedPayoff,
						   unsigned long number_of_paths);

// main function
int main()
{

	double expiry;
	double strike1;
	double strike2;
	double spot;
	double vol;
	double r;
	double fixedPayoff;
	unsigned long number_of_paths;

	std::cout << "\nEnter expiry\n";
	std::cin >> expiry;

	std::cout << "\nEnter lower strike\n";
	std::cin >> strike1;

	std::cout << "\nEnter upper strike\n";
	std::cin >> strike2; 

	std::cout << "\nEnter spot\n";
	std::cin >> spot;

	std::cout << "\nEnter volatility\n";
	std::cin >> vol;

	std::cout << "\nEnter risk-free rate\n";
	std::cin >> r;

	std::cout << "\nEnter fixed payoff\n";
	std::cin >> fixedPayoff;

	std::cout << "\nNumber of paths\n";
	std::cin >> number_of_paths;

	double result = simple_monte_carlo1(expiry,
										strike1,
										strike2,
										spot,
										vol,
										r,
										fixedPayoff,
										number_of_paths);

	std::cout << "The price of Double Digital Option is " << result << "\n";

	double tmp;
	std::cin >> tmp;

	return 0;
}

// definition of the function
double simple_monte_carlo1(double expiry,
						   double strike1,
						   double strike2,
						   double spot,
						   double vol,
						   double r,
						   double fixedPayoff,
						   unsigned long number_of_paths)
{

	double variance = vol * vol * expiry;
	double root_variance = sqrt(variance);
	double ito_correction = -0.5 * variance;

	double moved_spot = spot * exp(r * expiry + ito_correction);
	double this_spot;
	double running_sum = 0;

	for (unsigned long i = 0; i < number_of_paths; i++)
	{
		double this_gaussian = get_one_gaussian_by_box_muller();
		this_spot = moved_spot * exp(root_variance * this_gaussian);

		if (strike1 < strike2) {
			if (this_spot >= strike1 && this_spot <= strike2)
			running_sum += fixedPayoff;
		} else {
			running_sum += 0;
		}
	}

	double mean = running_sum / number_of_paths;
	// mean *= exp(-r * expiry);
	mean = mean * exp(-r * expiry);
	return mean;
}
