//#include <iostream>
//#include <cstdlib>
//#include <ctime>
//using namespace std;
//
//int main() {
//	int choiceOfCoffee;
//
//	
//	// Integer Pricing of Coffee
//	int pEspresso = 230;
//	int pCappuccino = 250;
//	int pLatte = 150;
//
//	
//
//	// In Case the buyer want to order again
//	char again = 'y';
//
//	while (again == 'y' || again == 'Y')
//	{
//
//		srand(time(0));
//		// Show Menu
//		cout << "\n===FAST HUB===\n";
//		cout << "\n1.Espresso = Rs.230" << endl;
//		cout << "2.Cappuccino = Rs.250" << endl;
//		cout << "3.Latte = Rs.150" << endl;
//
//		// Taking Choice Limited from 1 to 3
//		do {
//			cout << "\nWhich Coffee Do You Want: ";
//			cin >> choiceOfCoffee;
//		} while (choiceOfCoffee != 1 && choiceOfCoffee != 2 && choiceOfCoffee != 3);
//		
//		int quantity;
//		char extraSugar = 'n', whippedCream = 'n';
//		int pExtraSugar, pWhippedCream;
//
//		// Asking How many Cups he wants to order
//		cout << "\nHow Many Cups do you want for " << choiceOfCoffee<< " choice of Coffee: ";
//		cin >> quantity;
//
//		int coffeePricing;
//
//		if (choiceOfCoffee == 1)
//		{
//			coffeePricing = pEspresso * quantity;
//		}
//		else if (choiceOfCoffee == 2)
//		{
//			coffeePricing = pCappuccino * quantity;
//		}
//		else
//		{
//			coffeePricing = pLatte * quantity;
//		}
//
//
//		// Asking if the User Want some Extras
//		int extraSugarPricing;
//		int extraCreamPricing;
//
//		cout << "\nExtraSuger = Rs. 30";
//		cout << "\nWhipped Creame = Rs. 50\n" << endl;
//
//		// Asking for Extra Sugar
//		cout << "\nDo you Want Extra Sugar (y/n): ";
//		cin >> extraSugar;
//
//		pExtraSugar = 30;
//		
//		if (extraSugar == 'y' || extraSugar == 'Y') extraSugarPricing = pExtraSugar * quantity;
//		else extraSugarPricing = 0;
//
//		// Asking for Extra Whipped Creame
//		cout << "\nDo you Want whipped Creame (y/n): ";
//		cin >> whippedCream;
//
//		pWhippedCream = 50;
//
//		if (whippedCream == 'y' || whippedCream == 'Y') extraCreamPricing = pWhippedCream * quantity;
//		else extraCreamPricing = 0;
//
//		// Calculating Total Price
//		int totalPrice = coffeePricing + extraSugarPricing + extraCreamPricing;
//		float serviceTax20 = totalPrice * 0.2;
//		float grandTotal = totalPrice + serviceTax20;
//
//		int userid = rand() % 10000 + 1;
//
//		cout << "\nUser ID: " << userid << endl;
//		cout << "Total Price: " << totalPrice << endl;
//		cout << "GST: " << serviceTax20 << endl;
//		cout << "Grand Total: " << grandTotal << endl;
//
//
//		cout << "\n Do you Want to Order again (y/n): ";
//		cin >> again;
//	}
//
//	cout << "\nThanks for Using FAST HUB!\n";
//}