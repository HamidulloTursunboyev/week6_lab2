#include <iostream>
#include <cmath>
using namespace std;

double futureInvestmentValue(double investmentAmount, double monthlyInterestRate, int years) {
    return investmentAmount * pow(1 + monthlyInterestRate, years * 12);
}

int main() {
    double investmentAmount, annualInterestRate;
    int years;

    cout << "Enter investment amount: ";
    cin >> investmentAmount;
    cout << "Enter annual interest rate: ";
    cin >> annualInterestRate;
    cout << "Enter number of years: ";
    cin >> years;

    double monthlyInterestRate = annualInterestRate / 1200.0;
    double futureValue = futureInvestmentValue(investmentAmount, monthlyInterestRate, years);

    cout << "Future investment value is " << futureValue << endl;

    return 0;
}
