#include<iostream>
#include<iomanip> 
using namespace std;

int main(){
	double loan, rate, pay;
	cout << "Enter initial loan: ";
	cin >> loan;
	cout << "Enter interest rate per year (%): ";
	cin >> rate;
	cout << "Enter amount you can pay per year: ";
	cin >> pay;

	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";
	
	cout << fixed << setprecision(2);

	int year = 1;
	double prev = loan;
	while (prev > 0) {
		double interest = prev * rate / 100;
		double total = prev + interest;
		double payment = (total < pay) ? total : pay;  
		double newBalance = total - payment;

		cout << setw(13) << left << year; 
		cout << setw(13) << left << prev;
		cout << setw(13) << left << interest;
		cout << setw(13) << left << total;
		cout << setw(13) << left << payment;
		cout << setw(13) << left << newBalance;
		cout << "\n";

		prev = newBalance;  
		year++;
	}
	
	return 0;
}
