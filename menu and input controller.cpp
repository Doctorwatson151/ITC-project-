#include <iostream>

using namespace std;


int main()
{
	double petrol = 303.5, diesel = 400, hi_octane = 318.67, litres, price, value, total_bill, disc, discount_amount, final_bill,stock,stock1,stock2,stock3;
	disc = total_bill = price = value = 0.00;

	stock = 0.00;
	stock1 = 40000, stock2 = 40000, stock3 = 40000;


	string membership;
	int membership_number, membership_check, membership_try, membership_count;
	membership_check = 1234;
	membership_try = 1;
	membership_count = 0;
	




	int fuel_choice,dispensing_choice,mode_of_payment;

	cout << "========================================"<< endl 
		<< "WELCOME TO AAZ PETROL PUMP" << endl
		<< "========================================" << endl
		<< "What would you like today ? Please select an option :" << endl

		<< "1. Petrol(Regular)" << endl
		<< "2. Hi - Octane" << endl
		<< "3. Diesel" << endl;

		
	cout << "Enter Your choice: ";
	cin >> fuel_choice;

	while (true)
	{
		switch (fuel_choice)
		{
		case 1:

			price = 303.5;

			break;

		case 2:

			price = 318.67;

			break;

		case 3:
			price = 400;

			break;

		default:
			cout << "\nInvalid Choice\n" << endl;

		}
		if (fuel_choice >= 1 && fuel_choice <= 3)
		{
			break;
		}
		else
		{
			cout << "1. Petrol(Regular)" << endl
				<< "2. Hi - Octane" << endl
				<< "3. Diesel" << endl;

			cout << "Enter Your choice: ";
			cin >> fuel_choice;

		}
	}


	cout << "\nHow would you like to buy Petrol? " << endl
		<< "1. By Liters" << endl
		<< "2. By Amount(PKR)" << endl
		<< "Enter choice(1 or 2) : ";
		
	cin >> dispensing_choice;

	while (true)
	{
		switch (dispensing_choice)
		{

		case 1:
			cout << "Enter Quanitity in litres: ";
			cin >> value;
			litres = value;
			total_bill = value * price;
			break;

		case 2:

			cout << "Enter amount: ";
			cin >> value;

			total_bill = value;
			litres = value / price;
			break;


		default:
			cout << "\nInvalid Choice\n" << endl;

		}

		if (dispensing_choice >= 1 && dispensing_choice <= 3)
		{

			break;
		}
		else
		{

			cout << "1. By Liters" << endl
				<< "2. By Amount(PKR)" << endl
				<< "Enter choice(1 or 2) : ";

			cin >> dispensing_choice;
		}


	}

	cout << "Do you have AAZ Petrol Pump membership.(y/n): ";
	cin >> membership;

	// lower case karna hay membershup ko
	while (membership_try)
	{
		while (membership != "y" && membership != "n")
		{
			cout << "Invalid input. Please enter 'y' or 'n': ";
			cin >> membership;
		}


		if (membership == "y")
		{
			cout << "Please enter your membership nummber: ";
			cin >> membership_number;

			if (membership_number == membership_check)
			{
				cout << "Congrats you get 15% discount." << endl;
				disc = 0.15;
				break;
			}
			else
			{

				cout << "Incorrect membership Number." << endl;
				cout << "Press 1 to try again and 0 if you dont have a membership.: ";
				cin >> membership_try;

			}
			if (membership_count == 3)
			{
				cout << "Too many incorrect tries you may use membership Number 24 hours later." << endl;
				break;

			}


			membership_count++;

		}
		else
		{
			cout << "You are not a member, you don't Get any discount." << endl;
			break;


		}
	}


	discount_amount = total_bill * disc;
	final_bill = total_bill - discount_amount;
	cout << "\n========================================\n";
	cout << "           FUEL STATION RECEIPT         \n";
	cout << "========================================\n";
	cout << "Litres Dispensed   : " << litres << " L\n";
	cout << "Total Bill         : Rs. " << total_bill << "\n";

	if (disc == 0.15)
	{
		cout << "Discount Applied   : 15%\n";
		cout << "----------------------------------------\n";
		cout << "Final Payable      : Rs. " << final_bill << "\n";
	}


	cout << "How would you like to pay: " << endl;
	cout << "1.Cash" << endl
		<< "2.Card" << endl
		<< "3.Online Transfer" << endl;
	cout << "Enter Choice: ";
	cin >> mode_of_payment;

	while (true)
	{
		switch (mode_of_payment)
		{
		case 1:
		case 2:
		case 3:
			cout << "\nPayment Recieved!" << endl;
			break;
		default:

			cout << "\nInvalid Choice\n" << endl;

		}
		if (mode_of_payment == 1 || mode_of_payment == 2 || mode_of_payment == 3)
		{

			break;
		}
		else
		{
			
			cout << "1.Cash" << endl
				<< "2.Card" << endl
				<< "3.Online Transfer" << endl;
			cout << "Enter Choice: ";
			cin >> mode_of_payment;


		}
	}
	cout << "========================================\n";
	cout << "    Thank you! Please drive safely.     \n";
	cout << "========================================\n";


	return 0;
}


// yet to be improved see thread