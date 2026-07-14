// JDjeugang_Pr2_Cpp.cpp : This file contains the 'main' function. Program execution begins and ends there.

/*
 * Class: CMSC140 CRN21934
 * Instructor: Ethan Chen
 * Project<2>
 * Description: (It is a program that measure distance, weight and temperature)
 * Due Date: 10/03/2023
 * I pledge that I have completed the programming assignment independently.
   I have not copied the code from a student or any source.
   I have not given my code to any student.
   Print your Name here: Jean Claude Djeugang
*/
#include <iostream>
#include <string>
using namespace std;

int main()
{
	string country_name;  

	cout << " Enter a country name : ";
	getline(cin, country_name);
	cout << endl;


	cout << " Converter Toolkit\n";
	cout << " _________________\n";

	cout << " 1. Temprature converter\n";
	cout << " 2. Distance converter\n";
	cout << " 3. Weight converter\n";
	cout << " 4. Quit\n\n";

	int choice_number;    
	cout << " Enter your choice (1-4): ";
	cin >> choice_number;


	if (choice_number == 1)    
	{


		cout << " please enter temprature in celsius (such as 24): ";

		int temprature_c;     
		cin >> temprature_c;  



		int temprature_f;     
		temprature_f = (temprature_c * 9 / 5) + 32; 

		cout << " it is " << temprature_f << " in fahrenheit.\n\n"; 


		cout << " " << country_name << " sounds fun!\n\n"; 

		string programmer_name = "Jean Claude Djeugang";
		int project_number = 2;
		string due_date = "10/3/2023";


		cout << " Thank you for testing my program!!\n";
		cout << " PROGRAMMER: " << programmer_name;
		cout << " CMSC 140 Common Project " << project_number << endl;
		cout << " Due Date: " << due_date << endl << endl;

	}


	else if (choice_number == 2)    
	{
		cout << " please enter distance in Kilometers (such as 18.54): ";

		float distance_input; 
		float distance_output; 
		cin >> distance_input; 

		if (distance_input < 0)      
		{
			
			cout << " !!!ERROR!!! Program can not calculate negative distance\n\n";

			cout << " " << country_name << " sounds fun!\n\n"; 
			string programmer_name = "Jean Claude Djeugang";
			int project_number = 2;
			string due_date = "10/3/2021";


			cout << " Thank you for testing my program!!\n";
			cout << " PROGRAMMER: " << programmer_name << endl;
			cout << " CMSC 140 Common Project " << project_number << endl;
			cout << " Due Date: " << due_date << endl << endl;

			system("pause");
			return 0;

		}

		distance_output = distance_input * 0.6; 

		cout << " it is " << distance_output << " in miles.\n\n"; 

		cout << " " << country_name << " sounds fun!\n\n"; 
		string programmer_name = "Jean Claude Djeugang";
		int project_number = 2;
		string due_date = "10/3/2023";


		cout << " Thank you for testing my program!!\n";
		cout << " PROGRAMMER: " << programmer_name << endl;
		cout << " CMSC 140 Common Project " << project_number << endl;
		cout << " Due Date: " << due_date << endl << endl;

	}



	else if (choice_number == 3)        
	{
		cout << " please enter weight in kilograms: ";

		long float weight_input;
		cin >> weight_input;     

		if (weight_input < 0)  
		{
			cout << " !!!ERROR!!! Program can not calculate negative weight\n\n";


			cout << " " << country_name << " sounds fun!\n\n";   
			string programmer_name = "Jean Claude Djeugang";
			int project_number = 2;
			string due_date = "10/3/2023";


			cout << " Thank you for testing my program!!\n";
			cout << " PROGRAMMER: " << programmer_name << endl;
			cout << " CMSC 140 Common Project " << project_number << endl;
			cout << " Due Date: " << due_date << endl << endl;

			system("pause");
			return 0;
		}

		float weight_output;  
		weight_output = weight_input * 2.2; 

		cout << " it is " << weight_output << " in pounds.\n\n"; 

		cout << " " << country_name << " sounds fun!\n\n";   
		string programmer_name = "Jean Claude Djeugang";
		int project_number = 2;
		string due_date = "10/3/2023";


		cout << " Thank you for testing my program!!\n";
		cout << " PROGRAMMER: " << programmer_name << endl;
		cout << " CMSC 140 Common Project " << project_number << endl;
		cout << " Due Date: " << due_date << endl << endl;

		system("pause");
		return 0;
	}



	else if (choice_number == 4)         
	{

		cout << " Quit\n" << endl; 

		cout << " " << country_name << " sounds fun!\n\n"; 
		string programmer_name = "Jean Claude Djeugang";
		int project_number = 2;
		string due_date = "10/3/2023";


		cout << " Thank you for testing my program!!\n";
		cout << " PROGRAMMER: " << programmer_name << endl;
		cout << " CMSC 140 Common Project " << project_number << endl;
		cout << " Due Date: " << due_date << endl << endl;

		system("pause");
		return 0;



	}

	else   
		cout << " !!!Error!!!  please insert numbers 1-4\n" << endl;


	cout << " " << country_name << " sounds fun!\n\n";    
	string programmer_name = "Jean Claude Djeugang";
	int project_number = 2;
	string due_date = "10/3/2023";


	cout << " Thank you for testing my program!!\n";
	cout << " PROGRAMMER: " << programmer_name << endl;
	cout << " CMSC 140 Common Project " << project_number << endl;
	cout << " Due Date: " << due_date << endl << endl;


	system("pause");
	return 0;


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
