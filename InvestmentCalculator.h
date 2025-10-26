#ifndef INVESTMENT_CALCULATOR_H
#define INVESTMENT_CALCULATOR_H

class InvestmentCalculator {
private:
	double m_initialInvestment;
	double m_monthlyDeposit;
	double m_annualInterestRate;
	int m_numberOfYears;

public:
	// Setters
	void setInitialInvestment(double amount);
	void setMonthlyDeposit(double deposit);
	void setAnnualInterestRate(double rate);
	void setNumberOfYears(int years);

	// Calculations
	void displayWithoutMonthlyDeposits() const;
	void displayWithMonthlyDeposits() const;

};

#endif
