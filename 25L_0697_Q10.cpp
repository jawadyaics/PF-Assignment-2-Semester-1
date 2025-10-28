//#include <iostream>
//#include <cstdlib>
//#include <ctime>
//
//using namespace std;
//
//int main() {
//
//	char again = 'y';
//	srand(time(0));
//
//	while (again == 'y' || again == 'Y')
//	{
//		int choice, move , turn = 1;
//		bool winner = false;
//
//		// Display Initail Screen
//		cout << "\n===TIC-TAC-TOE===\n" << endl;
//		
//		cout << "1. Play With Another Player" << endl;
//		cout << "2. Play With Computer" << endl;
//
//		// Ask User Who it Wants to Play with
//		do {
//			cout << "Enter your Choice: ";
//			cin >> choice;
//			cout << endl;
//		} while (choice!= 1 &&  choice != 2);
//
//		// Display Initial Board Game Board
//
//		char a = '1', b = '2', c = '3', d = '4', e = '5', f = '6', g = '7', h = '8', i = '9';
//
//		cout << " " << a << " | " << b << " | " << c << endl;
//		cout << "___|___|___" << endl;
//		cout << " " << d << " | " << e << " | " << f << endl;
//		cout << "___|___|___" << endl;
//		cout << " " << g << " | " << h << " | " << i << endl;
//
//
//		while (winner == false && turn <= 9)
//		{
//			char symbol;
//
//			if (turn % 2 == 1)
//			{
//				symbol = 'X';
//				cout << "\nPlayer's 1 Turn, Place Your (X): ";
//				cin >> move;
//			}
//			else
//			{
//				if (choice == 2)
//				{
//					cout << "\nCompyter's Turn, Places (O) at: ";
//					symbol = 'O';
//					do
//					{
//						move = rand() % 9 + 1;
//					} while (
//						(move == 1 && a != '1') ||
//						(move == 2 && b != '2') ||
//						(move == 3 && c != '3') ||
//						(move == 4 && d != '4') ||
//						(move == 5 && e != '5') ||
//						(move == 6 && f != '6') ||
//						(move == 7 && g != '7') ||
//						(move == 8 && h != '8') ||
//						(move == 9 && i != '9') );
//						
//						
//					cout << move << endl;
//				}
//
//				else
//				{
//					symbol = 'O';
//					cout << "\nPlayer's 2 Turn, Place Your (O): ";
//					cin >> move;
//						
//				}
//			}
//
//			// Placement of Symbol
//
//			// Place symbol
//			if (move == 1 && a == '1') a = symbol;
//			else if (move == 2 && b == '2') b = symbol;
//			else if (move == 3 && c == '3') c = symbol;
//			else if (move == 4 && d == '4') d = symbol;
//			else if (move == 5 && e == '5') e = symbol;
//			else if (move == 6 && f == '6') f = symbol;
//			else if (move == 7 && g == '7') g = symbol;
//			else if (move == 8 && h == '8') h = symbol;
//			else if (move == 9 && i == '9') i = symbol;
//			else
//			{
//				cout << "Invalid Move! Try again.\n";
//				continue; // redo same turn
//			}
//
//			cout << endl;
//			cout << " " << a << " | " << b << " | " << c << endl;
//			cout << "___|___|___" << endl;
//			cout << " " << d << " | " << e << " | " << f << endl;
//			cout << "___|___|___" << endl;
//			cout << " " << g << " | " << h << " | " << i << endl;
//
//			if ((a == b && b == c) ||
//				(d == e && e == f) ||
//				(g == h && h == i) ||
//				(a == d && d == g) ||
//				(b == e && b == h) ||
//				(c == f && f == i) ||
//				(a == e && e == i) ||
//				(c == e && e == f))
//			{
//				winner = true;
//				if (symbol == 'X')
//				{
//					cout << "\nPlayer 1 (X) Won  the Game!"<<endl;
//				}
//				else
//				{
//					if (choice == 2)
//					{
//						cout << "\nComputer (O) Won!"<<endl;
//					}
//					else
//					{
//						cout << "\nPlayer 2 (O) Won!"<<endl;
//					}
//					break;
//				}
//
//			}
//			turn++;
//		}
//		if (!winner)
//		{
//			cout << "\nGame Drawn!" << endl;
//		}
//
//		cout << "\nDo You Want to Play Again (y/n)";
//		cin >> again;
//
//	}
//
//	cout << endl;
//	cout << "Thanks for Playing Tic Tac Toe!" << endl;
//	return 0;
//}