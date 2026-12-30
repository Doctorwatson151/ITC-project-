//#include <iostream>
//
//using namespace std;
//
//
//int main()
//{
//	double petrol = 303.5, diesel = 400, hi_octane = 318.67,litres,price,value,total_bill,disc,discount_amount,final_bill;
//	disc = total_bill = price = value = 0.00;
//	string membership;
//	int membership_number, membership_check,membership_try,membership_count,mode;
//	
//	membership_check = 1234;
//	membership_try = 1;
//	membership_count = 0;
//	mode = 0;
//
//	cout << "Do you have AAZ Petrol Pump membership.(y/n): ";
//	cin >> membership;
//
//	// lower case karna hay membershup ko
//	while (membership_try)
//	{   
//		while (membership != "y" && membership != "n")
//		{
//			cout << "Invalid input. Please enter 'y' or 'n': ";
//			cin >> membership;
//		}
//	  
//	  
//		if (membership == "y")
//		{
//			cout << "Please enter your membership nummber: ";
//			cin >> membership_number;
//
//			if (membership_number == membership_check)
//			{
//				cout << "Congrats you get 15% discount." << endl;
//				disc = 0.15;
//				break;
//			}
//			else
//			{
//
//				cout << "Incorrect membership Number." << endl;
//				cout << "Press 1 to try again and 0 if you dont have a membership.: ";
//				cin >> membership_try;
//
//			}
//			if (membership_count == 3)
//			{
//				cout << "Too many incorrect tries you may use membership Number 24 hours later." << endl;
//				break;
//
//			}
//
//
//			membership_count++;
//
//		}
//		else
//		{
//			cout << "You are not a member, you don't Get any discount." << endl;
//			break;
//
//
//		}
//	}
//
//
//	switch(mode)
//	{
//	case 1: //for litres
//
//		total_bill = value * price;
//	
//		break;
//
//	case 2: //for price_amount
//
//	
//		total_bill = value;
//		litres = value / price;
//
//		break;
//
//
//	}
//	
//
//	discount_amount = total_bill * disc;
//	final_amount = total_bill + discount_amount;
//
//	//ask for window cleaning for free and ask for tip for the man
//
//
//
//
//
//
//
//	//after the loop end of shift
//
//
//	
//
//
//	return 0;
//}