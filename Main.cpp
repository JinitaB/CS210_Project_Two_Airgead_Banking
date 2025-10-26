#include <iostream>
#include "InvestmentCalculator.h"

using namespace std;

int main() {
	InvestmentCalculator calculator;

	double initialInvestment, monthlyDeposit, annualInterestRate;
	int numberOfYears;

	cout << "**********************************" << endl;
	cout << "********** Data Input ************" << endl;
	cout << "Initial Investment Amount: $";
	cin >> initialInvestment;

	cout << "Monthly Deposit: $";
	cin >> monthlyDeposit;

	cout << "Annual Interest: %";
	cin >> annualInterestRate;

	cout << "Number of Years: ";
	cin >> numberOfYears;

	calculator.setInitialInvestment(initialInvestment);
	calculator.setMonthlyDeposit(monthlyDeposit);
	calculator.setAnnualInterestRate(annualInterestRate);
	calculator.setNumberOfYears(numberOfYears);

	cout << "\nPress any key to continue..." << endl;
	cin.ignore();
	cin.get(); // wait for user to press key

	calculator.displayWithoutMonthlyDeposits();
	calculator.displayWithMonthlyDeposits();

	return 0;

}