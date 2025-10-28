//#include <iostream>
//#include <iomanip>
//
//using namespace std;
//
//int main()
//{
//
//	int mid, left, right, max_col, max_row, N, doorHeight, doorWidth;
//	cin >> N;
//
//	cout << setw(N +1);
//	cout << ".\n";
//	
//	doorHeight = N / 2;
//	doorWidth = doorHeight - 1;
//
//	mid = N;
//	left = mid - 1; 
//	right = mid + 1;
//
//		for (int row = 1; row <= N - 1; row++) {
//			
//			for (int col = 1; col <= (N * 2) - 1; col++) {
//				
//
//				if (col == left) {
//
//					cout << "/";
//
//				}
//				else if (col == right) {
//					
//					cout << "\\";
//
//				}
//				else if (row == N - 1 && col > left && col < right) {
//
//					cout << "_";
//
//				}else {
//					cout << " ";
//			}
//		
//		}
//
//			cout << "\n";
//			left--;
//		right++;
//		}
//
//	 //lower part 
//		
//		left++;
//		right--;
//
//		for (int row = 1; row <= N; row++) {
//
//			for (int col = 1; col <= (N * 2) - 1; col++) {
//
//				if (col == left) {
//					cout << "|";
//				}
//				else if (col == right) {
//					cout << "|";
//				}
//				else if ((col == mid - doorWidth || col == mid + doorWidth) && row > N - doorHeight) {
//					cout << "|";
//				}
//				else if (((col > mid - doorWidth && col < mid + doorWidth) && row == N - doorHeight) || (col == mid && row == N)) {
//					cout << "_";
//				}
//				else if ((col < right && row == N) || (col > left && row == N)) {
//					cout << "_";
//				}
//				else {
//					cout << " ";
//				}
//				
//			}
//
//			cout << "\n";
//
//		}
//
//
//}