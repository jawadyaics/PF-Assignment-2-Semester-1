//#include <iostream>
//#include <iomanip>
//using namespace std;
//
//int main() {
//	int n;
//	cout << "Enter The Number of Courses you are Taking: ";
//	cin >> n;
//	cout << endl;
//
//	double courseGrade, creditHour, totalCreditHours = 0, product = 0, numerator = 0, sgpa;
//
//	for (int i = 1; i <= n; i++)
//	{
//		cout << "Enter Grade Points for Course No. " << i << ": ";
//		cin >> courseGrade;
//		cout << "Enter CreditHours for Course No. " << i << ": ";
//		cin >> creditHour;
//		cout << endl;
//
//		product = courseGrade * creditHour;
//		numerator += product;
//		totalCreditHours += creditHour;
//	}
//
//	sgpa = numerator / totalCreditHours;
//
//	cout << "Your SGPA is: " << sgpa;
//
//}