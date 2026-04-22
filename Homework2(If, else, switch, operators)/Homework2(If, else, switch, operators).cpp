// Homework2(If, else, switch, operators).cpp : This file contains the 'main' function. Program execution begins and ends there.
//

//task1
//#include <iostream>
//using namespace std;
//int main()
//{
//    int n1, n2, n3, n4;
//    cout << "Enter number 1: ";
//    cin >> n1;
//    cout << "Enter number 2: ";
//    cin >> n2;
//    cout << "Enter number 3: ";
//    cin >> n3;
//    cout << "Enter number 4: ";
//    cin >> n4;
//    int result = (n1 > n2 && n1 > n3 && n1 > n4) ? n1 : (n2 > n1 && n2 > n3 && n2 > n4) ? n2 : (n3 > n1 && n3 > n2 && n3 > n4) ? n3 : n4;
//    cout << result << "\n";
//}

//task2

//#include <iostream>
//using namespace std;
//int main()
//{
//	int n1, n2, n3, n4, count = 0;
//	cout << "Enter number 1: ";
//	cin >> n1;
//	cout << "Enter number 2: ";
//	cin >> n2;
//	cout << "Enter number 3: ";
//	cin >> n3;
//	cout << "Enter number 4: ";
//	cin >> n4;
//
//	if (n1 == 0){
//		count += 1;
//	}
//	if (n2 == 0) {
//		count += 1;
//	}
//	if (n3 == 0) {
//		count += 1;
//	}
//	if (n4 == 0) {
//		count += 1;
//	}
//	cout << count << "\n";
//	
//}


//task3

//#include <iostream>
//using namespace std;
//int main()
//{
//	int six_digit_number;
//	cout << "Enter six-digit number";
//	cin >> six_digit_number;
//
//	int n1 = six_digit_number / 100000;
//	int n2 = six_digit_number / 10000 % 10;
//	int n3 = six_digit_number / 1000 % 10;
//	int n4 = six_digit_number / 100 % 10;
//	int n5 = six_digit_number / 10 % 10;
//	int n6 = six_digit_number % 10;
//
//	cout << n1 << " " << n2 << " " << n3 << " " << n4 << " " << n5 << " " << n6 << "\n";
//
//	int sum1and2 = n1 + n2;
//	int sum3and4 = n3 + n4;
//	int sum5and6 = n5 + n6;
//
//	if (sum1and2 == sum3and4 && sum1and2 == sum5and6) {
//		cout << "Number is happy";
//	}
//	else {
//		cout << "Error 404";
//	}
//}

//task4
//#include <iostream>
//#include <string>
//using namespace std;
//int main()
//{
//	int start, end, number;
//	cout << "Enter bottom diapazon: ";
//	cin >> start;
//	cout << "Enter top diapazon: ";
//	cin >> end;
//	cout << "Enter number: ";
//	cin >> number;
//
//	string result = (start <= number && end >= number)? "true" : "false";
//	cout << result << "\n";
//}


//task5

#include <iostream>
#include <string>
using namespace std;
int main()
{
	int option;
	cout << "Do you want to play the game First Million? If yes, press '1', if not, press '0'" << "\n";
	cin >> option;
	char answer;
	if (option == 0) {
		return 0;
	}
	switch (option) {
		case 0 :
			break;
		case 1 :
			cout << "Why does the sky appear blue during the day but reddish at sunset?" << "\n";
			cout << "a) Due to the scattering of sunlight in the atmosphere." << "\n" << "b) Because of the sunset and the Sun appears redder";
			cin >> answer;
			if (answer == 'b') {
				cout << "Answer is not correct. Correct was a. You lost your money";
				break;
			}
			else if (answer == 'a') {
				cout << "Congratulations! You have won 100 hryvnias. Do you wish to continue (Select 1(yes) 0(no))?";
				cin >> option;
			}
			else {
				break;
			}



			cout << "If a number is divisible by 3 and 4, is it necessarily divisible by 12?" << "\n";
			cout << "a) Yes" << "\n" << "b) No" << "\n";
			cin >> answer;
			if (answer == 'a') {
				cout << "Answer is not correct. Correct was b. You lost your money";
				break;
			}
			else if (answer == 'b') {
				cout << "Congratulations! You have won 1000 hryvnias.  Do you wish to continue (Select 1(yes) 0(no))?";
				cin >> option;
			}
			else {
				break;
			}



			cout << "What is the main function of erythrocytes in human blood?" << "\n";
			cout << "a) Transport of oxygen and partially carbon dioxide." << "\n" << "b) So that the heart can receive blood and function." << "\n";
			cin >> answer;
			if (answer == 'b') {
				cout << "Answer is not correct. Correct was a. You lost your money";
				break;
			}
			else if (answer == 'a') {
				cout << "Congratulations! You have won 5000 hryvnias and you came across a non-burning sum. Do you wish to continue (Select 1(yes) 0(no))?";
				cin >> option;
			}
			else {
				break;
			}



			cout << "Why are deserts very hot during the day and cold at night?" << "\n";
			cout << "a) Due to the sharp transition from hot sun to cold night and rapid cooling of the earth." << "\n" << "b) Due to dry air and poor heat retention." << "\n";
			cin >> answer;
			if (answer == 'a') {
				cout << "Answer is not correct, but you have no burned sum so you will have some money. Correct was b.";
				break;
			}
			else if (answer == 'b') {
				cout << "Congratulations! You have won 10000 hryvnias. Do you wish to continue (Select 1(yes) 0(no))?";
				cin >> option;
			}
			else {
				break;
			}



			cout << "If the train is moving at a speed of 80 km/h, how far will it travel in 2 hours and 15 minutes?" << "\n";
			cout << "a) 120 km" << "\n" << "b) 180 km." << "\n";
			cin >> answer;
			if (answer == 'a') {
				cout << "Answer is not correct, but you have no burned sum so you will have some money. Correct was b.";
				break;
			}
			else if (answer == 'b') {
				cout << "Congratulations! You have won 25000 hryvnias. Do you wish to continue (Select 1(yes) 0(no))?";
				cin >> option;
			}
			else {
				break;
			}



			cout << "Who wrote the novel Kobzar?" << "\n";
			cout << "a) Taras Shevchenko" << "\n" << "b) Ivan Franko" << "\n";
			cin >> answer;
			if (answer == 'b') {
				cout << "Answer is not correct, but you have no burned sum so you will have some money. Correct was a.";
				break;
			}
			else if (answer == 'a') {
				cout << "Congratulations! You have won 50000 hryvnias. Do you wish to continue (Select 1(yes) 0(no))?";
				cin >> option;
			}
			else {
				break;
			}



			cout << "Why can't plants grow normally without sunlight?" << "\n";
			cout << "a) Because they need light for photosynthesis." << "\n" << "b) Without light they cannot grow. " << "\n";
			cin >> answer;
			if (answer == 'b') {
				cout << "Answer is not correct, but you have no burned sum so you will have some money. Correct was a.";
				break;
			}
			else if (answer == 'a') {
				cout << "Congratulations! You have won 75000 hryvnias. Wow, you came across a non-burning sum second time. Do you wish to continue (Select 1(yes) 0(no))?";
				cin >> option;
			}
			else {
				break;
			}


			cout << "If there are 5 lamps in a room and 2 of them are burned out, what percentage of the lamps are not working?" << "\n";
			cout << "a) 60" << "\n" << "b) 40" << "\n";
			cin >> answer;
			if (answer == 'a') {
				cout << "Answer is not correct, but you have no burned sum so you will have some money. Correct was b.";
				break;
			}
			else if (answer == 'b') {
				cout << "Congratulations! You have won 100000 hryvnias. You completed the game";
				cin >> option;
			}
			else {
				break;
			}



			
			
		
	}
	
}