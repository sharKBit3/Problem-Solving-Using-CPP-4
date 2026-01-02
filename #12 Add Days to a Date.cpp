#include <iostream>
using namespace std;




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




short NumberOfDaysFromTheBeginingOfTheYear(short Day, short Month,
	short Year)
{
	short TotalDays = 0;
	for (int i = 1; i <= Month - 1; i++)
	{
		TotalDays += NumberOfDaysInAMonth(i, Year);
	}
	TotalDays += Day;
	return TotalDays;
}



struct sDate
{
	short Year;
	short Month;
	short Day;
};



sDate DateAddDays(short Days, sDate Date) {
	short RemainDays = Days + NumberOfDaysFromTheBeginingOfTheYear(Date.Day, Date.Month, Date.Year);
	short MonthDays = 0;

	Date.Month = 1;

	while (true) 
	{
		MonthDays = NumberOfDaysInAMonth(Date.Month, Date.Year);



		if (RemainDays > MonthDays) {
			
			RemainDays -= MonthDays;
			Date.Month++;
			
			
			if (Date.Month > 12) {
				Date.Month = 1;
				Date.Year++;
			}
		}
		else {
			Date.Day = RemainDays;
			break;
		}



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
	cout << "\nPlease enter a Month? ";
	cin >> Month;
	return Month;
}



short ReadYear()
{
	short Year;
	cout << "\nPlease enter a Year? ";
	cin >> Year;
	return Year;
}

short ReadDaystoadd() {
	short AddDays;
	cout << "\nPlease enter days to add?";
	cin >> AddDays;
	return AddDays;
}

sDate ReadFullDate() {
	sDate D;

	D.Day = ReadDay();
	D.Month = ReadMonth();
	D.Year = ReadYear();

	return D;
}


void Print() {
	sDate Date = ReadFullDate();
	short Days = ReadDaystoadd();
	
	Date = DateAddDays(Days, Date);
	cout << "\nDate after adding{" << Days << "} days is: ";
	cout << Date.Day <<"/"<< Date.Month<< "/" << Date.Year;
	
}

int main()
{
	Print();
	
	system("pause>0");
	return 0;
}