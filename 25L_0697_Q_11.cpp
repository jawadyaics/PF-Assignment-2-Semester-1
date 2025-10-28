#include <iostream>
using namespace std;

int main()
{
	unsigned long long int n;
	cin >> n;

	bool flag = false;



	for (unsigned long long int i = 2; i * i <= n; i++)
	{	
		unsigned long long int p;
		unsigned long long int q;

		if (n % i == 0)
		{
			 p = i;
			 q = n / i;

			 bool pIsPrime = true;
			 for (unsigned long long j = 2; j < p; j++)
			 {
				 if (p % j == 0)
				 {
					 pIsPrime = false;
					 break;
				 }
			 }

			 bool qIsPrime = true;
			 for (unsigned long long j = 2; j < q; j++)
			 {
				 if (q % j == 0)
				 {
					 qIsPrime = false;
					 break;
				 }

			 }

			 if (pIsPrime == true && qIsPrime == true && p * q == n)
			 {
				 cout << "Prime Factors are " << p << " and " << q << " and their product is equal to " << n << endl;
				 flag = true;
				 break;
			 }

		}

	}

	if (!flag)
	{
		cout << "No Prime Factors Found" << endl;
	}
}