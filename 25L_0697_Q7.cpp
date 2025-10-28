//#include <iostream>
//#include<iomanip>
//#include <cmath>
//using namespace std;
//
//int main() {
//
//	int n;
//	cin >> n;
//
//	
//	
//	int mid = 2*n-1;
//	int leftCorner = mid-2, rightCorner = mid+ 2;
//
//	int counter = 1;
//
//	// Upper Portion of the Kite
//	cout << setw(mid) << "*";
//	cout << endl;
//	for (int i = 1; i <= n-1; i++)
//	{
//		for (int col = 1; col <= 4 * n -3; col++)
//		{
//
//			if (col == leftCorner ) cout << "*";
//			else if (col == rightCorner) cout << "*";
//			else if (col == mid) cout << "|";
//			else if (i == n - 1 && col != mid)cout << "-";
//			else cout << " ";
//		}
//		leftCorner-=2;
//		rightCorner+=2;
//		cout << endl;
//	}
//
//	// Bottom Portion of the kite
//
//	for (int i = 1; i <= n * 2 - 3; i++)
//	{
//		int startColumn = 1; 
//		int endColumn = 4 * n -3;
//	
//
//		for (int col = 1; col <= endColumn; col++)
//		{
//			if (col == startColumn + counter  || col == endColumn - counter) cout << "*";
//			else if (col == mid) cout << "|";
//			else cout << " ";
//
//		}
//		counter++;
//		cout << endl;
//	}
//	cout << setw(mid) << "*";
//}