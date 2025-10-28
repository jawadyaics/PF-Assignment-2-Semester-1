#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	int N;
	cin >> N;

	int boxWidth = 2 * N;
	int gap = N;

	int innerLeftCorner = 2 * N;
	int centre = (2 * N) + (N / 2 + 1);
	int innerRightCorner = 3 * N + 1;

	int counter = 1;

	// Outer Loop For Iterating on all Rows
	for (int i = 1; i <= 2*N-1; i++)
	{


		// For Nose Part 
		if (i > N)
		{

			int noseStart = N + (N / 2);
			int noseEnd = noseStart + (N / 2-1);


				if (i > N && i <= N+(N/2-1))
				{

					// Nose ki Line Print krne k liye
					for (int l = 1; l <= N * 4; l++)
					{
						if ( i == (N+N/2-1)&&((l > innerLeftCorner && l < centre) || l > centre && l < innerRightCorner)) cout << "_";
						else if (l == centre) cout << "|";
						else cout << " ";
					}
				}

				// Nose ka Ulta Triangle Wala Part

				else if (i >= noseStart && i <= noseEnd)
				{

					for (int l = 1; l <= N * 4; l++)
					{
						
							if (l == innerLeftCorner + counter) cout << "\\";
							else if (l == innerRightCorner - counter) cout << "/";
							else if ((i == noseEnd) && (l == centre)) cout << "_";
							else cout << " ";						
					}
					counter++;
				}

				else if ( i >noseEnd)
				{
					cout << endl;
					for (int l = 1; l <= N * 4; l++)
					{
						if (l == innerLeftCorner) cout << "\\";
						else if (l > innerLeftCorner && l < innerRightCorner) cout << ".";
						else if (l == innerRightCorner) cout << "/";
						else cout << " ";
					}

				}

			cout << endl;
		}

		
		// Eyes Wala Part 
		else {

			// First Eye 
			for (int j = 1; j <= boxWidth; j++)
			{
				if (i == 1 || i == N) cout << "*";
				else if (j == 1 || j == boxWidth) cout << "*";
				else if (i == (N/2+1) && j == N + 1) cout << "O";
				else cout << " ";
			}

			// This Part is for the working done between two eyes
			for (int s = 1; s <= gap; s++)
			{
				if (i == N / 2 + 1) cout << "*";
				else if (i == N && s == N / 2 + 1) cout << "|";
				else cout << " ";
			}


			// Second Eye 
			for (int k = 1; k <= boxWidth; k++)
			{
				if (i == 1 || i == N) cout << "*";
				else if (k == 1 || k == boxWidth) cout << "*";
				else if (i == (N/2+1) && k == N - 1) cout << "O";
				else cout << " ";
			}
			cout << endl;
		}

	}

}

