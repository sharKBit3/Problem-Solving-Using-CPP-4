#include <iostream>
using namespace std;


struct stDate
{
	short Year;
	short Month;
	short Day;
};




bool isLeapYear(short Year)
{
	return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);
}




short NumberOfDaysInAMonth(short Month, short Year)
{
	if (Month < 1 || Month>12)
		return 0;
	int days[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
	return (Month == 2) ? (isLeapYear(Year) ? 29 : 28) :
		days[Month - 1];
}




bool IsLastDayInMonth(stDate Date)
{
	return (Date.Day == NumberOfDaysInAMonth(Date.Month, Date.Year));
}



bool IsLastMonthInYear(short Month)
{
	return (Month == 12);
}


stDate IncreaseDateByOneDay(stDate Date)
{
	if (IsLastDayInMonth(Date))
	{
		if (IsLastMonthInYear(Date.Month))
		{
			Date.Month = 1;
			Date.Day = 1;
			Date.Year++;
		}
		else
		{
			Date.Day = 1;
			Date.Month++;
		}
	}
	else
	{
		Date.Day++;
	}
	return Date;
}



stDate IncreaseDateByOneMonth(stDate Date) {

	if (Date.Month == 12) {
		Date.Month = 1;
		Date.Year++;
	}

	else {
		Date.Month++;
	}

	short NumberoFDaysInCurrentMonth = NumberOfDaysInAMonth(Date.Month, Date.Year);

	if (Date.Day > NumberoFDaysInCurrentMonth) {
		Date.Day = NumberoFDaysInCurrentMonth;
	}

	return Date;
}


stDate InreaseDateByXMonth(short Month, stDate Date) {

	for (int i = 1; i <= Month; i++) {
		Date = IncreaseDateByOneMonth(Date);
	}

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

	Date = InreaseDateByXMonth(2,Date);
	cout << "\nIncrease Date by One Month:  " << Date.Day << "/" << Date.Month << "/" << Date.Year;

	system("Pause>0");
	return 0;
}