// simple_mc_main2.cpp

#include "simple_mc.h"
#include <iostream>
using namespace std;

int main()
{
	double expiry;
	double lowerStrike;
	double upperStrike;
	double spot;
	double vol;
	double r;
	unsigned long number_of_paths;

	cout << "\nEnter expiry\n";
	cin >> expiry;

	cout << "\nEnter lower strike\n";
	cin >> lowerStrike;

	cout << "\nEnter upper strike\n";
	cin >> upperStrike;

	cout << "\nEnter spot\n";
	cin >> spot;

	cout << "\nEnter vol\n";
	cin >> vol;

	cout << "\nEnter r\n";
	cin >> r;

	cout << "\nNumber of paths\n";
	cin >> number_of_paths;

	Payoff DD_payoff(lowerStrike, upperStrike);

	double result_option = simple_monte_carlo(DD_payoff,
											expiry,
											spot,
											vol,
											r,
											number_of_paths);

	cout << "\nthe prices are:\n"
		 << result_option << "\n";

	double tmp;
	cin >> tmp;

	return 0;
}
