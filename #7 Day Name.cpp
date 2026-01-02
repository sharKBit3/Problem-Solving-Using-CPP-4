#include <iostream>
#include <string>
using namespace std;

struct stDateOfBirth
{
	short Year, Month, Day;
};

stDateOfBirth ReadDataOfBirth()
{
	stDateOfBirth DateOfBirth;

	cout << "Please enter a year: ";
	cin >> DateOfBirth.Year;

	cout << "\nPlease enter a month: ";
	cin >> DateOfBirth.Month;

	cout << "\nPlease enter a day: ";
	cin >> DateOfBirth.Day;

	return DateOfBirth;
}

string NumberToText(short Day)
{
	string arr[7] = { "sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday" };

	return (Day < 0 || Day > 6) ? "!error" : arr[Day];
}

short DayOrdeGregorianCalendar(stDateOfBirth DateOfBirth)
{
	//Applying the rules!
	short a = (14 - DateOfBirth.Month) / 12;
	short y = DateOfBirth.Year - a;
	short m = DateOfBirth.Month + 12 * a - 2;
	short Day = (DateOfBirth.Day + y + (y / 4) - (y / 100) + (y / 400) + (31 * m / 12)) % 7;

	return Day;
}

void PrintDate(stDateOfBirth DateOfBirth)
{
	cout << DateOfBirth.Day << '/' << DateOfBirth.Month << '/' << DateOfBirth.Year << endl;
}

void Print() {
	stDateOfBirth DateofBirth;
	DateofBirth = ReadDataOfBirth();
	
	cout << "\nDate : \t";
	PrintDate(DateofBirth);
	
	short Day;
	Day = DayOrdeGregorianCalendar(DateofBirth);
	cout << "\nDay Order: \t" << Day;
	
	string DayName;
	DayName = NumberToText(Day);
	cout << "\nDay Name: \t" << DayName;

}


int main()
{
	
	Print();

	system("pause>0");
	return 0;
}