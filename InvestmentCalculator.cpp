#include <iostream>
#include <iomanip>
#include "InvestmentCalculator.h"
#include <chrono>

using namespace std;

void InvestmentCalculator::setInitialInvestment(double amount) {
	m_initialInvestment = amount;
}

void InvestmentCalculator::setMonthlyDeposit(double deposit) {
	m_monthlyDeposit = deposit;
}

void InvestmentCalculator::setAnnualInterestRate(double rate) {
	m_annualInterestRate = rate;
}

void InvestmentCalculator::setNumberOfYears(int years) {
	m_numberOfYears = years;
}

void InvestmentCalculator::displayWithoutMonthlyDeposits() const {
	double balance = m_initialInvestment;
	double interest;

	cout << "  Balance and Interest Without Additional Monthly Deposits" << endl;
	cout << "===========================================================" << endl;
	cout << "Year\tYear End Balance\tYear End Earned Interest" << endl;
	cout << "-----------------------------------------------------------" << endl;

	for (int year = 1; year <= m_numberOfYears; ++year) {
		interest = balance * (m_annualInterestRate / 100);
		balance += interest;
		cout << year << "\t$" << fixed << setprecision(2) << balance
			<< "\t\t\t$" << interest << endl;
	}
}

void InvestmentCalculator::displayWithMonthlyDeposits() const {
	double balance = m_initialInvestment;
	double totalInterest, monthlyInterest;

	cout << "\n  Balance and Interest With Additional Monthly Deposits" << endl;
	cout << "========================================================" << endl;
	cout << "Year\tYear End Balance\tYear End Earned Interest" << endl;
	cout << "--------------------------------------------------------" << endl;

	for (int year = 1; year <= m_numberOfYears; ++year) {
		totalInterest = 0.0;
		for (int month = 1; month <= 12; ++month) {
			balance += m_monthlyDeposit;
			monthlyInterest = balance * ((m_annualInterestRate / 100) / 12);
			balance += monthlyInterest;
		}
		cout << year << "\t$" << fixed << setprecision(2) << balance
			<< "\t\t\t$" << totalInterest << endl;
	}
}