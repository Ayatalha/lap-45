// Lap 45-.cpp : This file contains the 'main' function. Program execution begins and ends there.
//search for number

#include <iostream>z
using namespace std;

int main()
{
	int size = 5;
	int arr[5] = { 1,8,2,3,4 };
	int element = 0;
	int index = 0;
	int founded = 0;
	for (int i = 0; i < size; i++) {
		cout << "arr[" <<i<<"]: "<< arr[i] << endl;
	}
	cout << "enter the element that you want"<<endl;
	cin >> element;
	for (int i = 0; i < size; i++) {
		if (element == arr[i]) {
			index = i;
			founded = 1;
		}


	}
	if (founded == 1) {
		cout << "found" <<endl<<"possion: "<< index ;

	}
	else {
		cout << "not found";
	}


}

