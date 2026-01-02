#include <iostream>
using namespace std;
struct stDate
{
	short Year;
	short Month;
	short Day;
};



stDate DecreasingDateByXDecade(short Decade, stDate Date) {
	
	Date.Year -= Decade * 10;

	return Date;
}




short ReadDay()
{
	short Day;
	cout << "\nPlease enter a Day? ";
	cin >> Day;
	return Day;
}



short ReadMonth()
{
	short Month;
	cout << "Please enter a Month? ";
	cin >> Month;
	return Month;
}



short ReadYear()
{
	short Year;
	cout << "Please enter a Year? ";
	cin >> Year;
	return Year;
}

stDate ReadFullDate() {
	stDate Date;

	Date.Day = ReadDay();
	Date.Month = ReadMonth();
	Date.Year = ReadYear();

	return Date;
}

int main() {
	stDate Date = ReadFullDate();

	Date = DecreasingDateByXDecade(2, Date);
	cout << "\nDecreasing Date by X * 10 Years: " << Date.Day << "/" << Date.Month << "/" << Date.Year;

	system("Pause>0");
	return 0;
}