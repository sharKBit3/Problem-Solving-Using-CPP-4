#include <iostream>

using namespace std;


struct stDate {
	short Day;
	short Month;
	short Year;
};


bool isDate1BeforeDate2(stDate Date1, stDate Date2) {


	return (Date1.Year < Date2.Year) ? true :
		((Date1.Year == Date2.Year) ? (Date1.Month < Date2.Month ? true :
	    ((Date1.Month == Date2.Month) ? Date1.Day < Date2.Day : false)) : false);

}


short ReadDay() {
	short Day;
	cout << "\nPlease Enter a Day: ";
	cin >> Day;
	return Day;
}
		    	
short ReadMonth() {
	short Month;
	cout << "Please Enter a Month: ";
	cin >> Month;
	return Month;
}

short ReadYear() {
	short Year;
	cout << "Please Enter a Year: ";
	cin >> Year;
	return Year;
}

stDate ReadDate() {
	stDate Date;

	Date.Day = ReadDay();
	Date.Month = ReadMonth();
	Date.Year = ReadYear();

	return Date;
}

void Print() {

	stDate Date1 = ReadDate();
	stDate Date2 = ReadDate();

	if (isDate1BeforeDate2(Date1, Date2)){
		cout << "Yes, Date1 is before Date2";
	}
	else {
		cout << "No, Date2 is before Date1";
	}


}


int main() {
	Print();

	system("Pause>0");
	return 0;
}