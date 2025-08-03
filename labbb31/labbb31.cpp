// labbb31.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
/*

number (input)-->Armstrong or not -->find digits /sum (digit^didits)=num 
              -->perfect or not -->find divisor/sum of divisor
*/
#include <iostream>
#include <cmath>
using namespace std;
bool isArmstrong(int num) {
	int temp = num, digits = 0, sum = 0;
	//علشان اعرف عدد الخانات
	while (temp != 0) {
		digits++;
		temp /= 10;
	}
	temp = num;
	while (temp != 0) {
		int digit = temp %10;
		sum += pow(digit,digits);
		temp /= 10;

	}
	return(sum == num);


}
bool isPerfect(int num) {
	int sum = 0;
	for (int i = 1;i <= num / 2;i++) {
		if (num % i == 0) 
			sum += i;
	}
	return(sum == num);
}




int main()
{
	int n;
	cout << "enter the number: ";
	cin >> n;
	if (isArmstrong(n))
		cout << n << "is armstrong number" << endl;
	else
		cout << n << "is not armstrong number" << endl;
	if (isPerfect(n))
		cout << n << "is perfect";
	else
		cout << n << "is not perfect";
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
