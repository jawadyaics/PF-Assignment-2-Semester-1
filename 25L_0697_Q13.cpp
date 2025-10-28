//#include <iostream>
//using namespace std;
//
//int main()
//{
//	int day, day1, day2, month, month1, month2, year, year1, year2, hour, hour1, hour2, minute, minute1, minute2, second, second1, second2;
//	unsigned long int totalSeconds1, totalSeconds2 , totalSeconds;
//
//	// Inputing Date Time 1
//	cout << "Input Day 1: ";
//	cin >> day1;
//	cout << "Input Month 1: ";
//	cin >> month1;
//	cout << "Input Year 1: ";
//	cin >> year1;
//	cout << "Input Hour 1: ";
//	cin >> hour1;
//	cout << "Input Minute 1: ";
//	cin >> minute1;
//	cout << "Input Second 1: ";
//	cin >> second1;
//
//	// Inputing Date Time 2
//
//	cout << "\nInput Day 2: ";
//	cin >> day2;
//	cout << "Input Month 2: ";
//	cin >> month2;
//	cout << "Input Year 2 ";
//	cin >> year2;
//	cout << "Input Hour 2: ";
//	cin >> hour2;
//	cout << "Input Minute 2: ";
//	cin >> minute2;
//	cout << "Input Second 2: ";
//	cin >> second2;
//
//	// Converting Date Time 1 into seconds
//
//	totalSeconds1 = second1 + minute1 * 60 + hour1 * 60 * 60 + day1 * 86400 + month1 * 30 * 86400 + year1 * 365 * 86400;
//	totalSeconds2 = second2 + minute2 * 60 + hour2 * 60 * 60 + day2 * 86400 + month2 * 30 * 86400 + year2 * 365 * 86400;
//
//	totalSeconds = totalSeconds2 - totalSeconds1;
//
//	year = totalSeconds / (365 * 86400);
//	totalSeconds %= (365 * 86400);
//
//	month = totalSeconds / (30 * 86400);
//	totalSeconds %= (30 * 86400);
//
//	day = totalSeconds / 86400;
//	totalSeconds %= 86400;
//
//	hour = totalSeconds / 3600;
//	totalSeconds %= 3600;
//
//	minute = totalSeconds / 60;
//	totalSeconds %= 60;
//
//	second = totalSeconds;
//
//	if (day != 0) cout << day << "Days ";
//	if (month != 0) cout << month << "Months ";
//	if (year != 0) cout << year << "Years ";
//	if (hour != 0) cout << hour << "Hours ";
//	if (minute != 0) cout << minute << "Minutes ";
//	if (second != 0) cout << second<<"Seconds";
//
//}