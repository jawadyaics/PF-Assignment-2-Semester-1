//#include <iostream>
//using namespace std;
//
//int main()
//{
//	int n;
//	cin >> n;
//
//	int rows = 2 * n - 1;
//
//	int spaces = n*2;
//	int stars = -1;
//
//	for (int i = 1; i <= rows; i++)
//	{
//
//		if (i <= n)
//		{
//			spaces-=2;
//			stars+=2;
//		}
//
//		else
//		{
//			spaces+=2;
//			stars-=2;
//		}
//
//		for (int sp = 1; sp <= spaces; sp++)
//		{
//			cout << " ";
//		}
//
//		for (int st = 1; st <= stars; st++)
//		{
//			cout << "*"<<" ";
//		}
//		cout << endl;
//
//
//	}
//
//}