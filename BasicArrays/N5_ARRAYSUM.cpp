#include <iostream>
using namespace std;

void ArraySum() {
	cout << " 5. Declare an integer array of size 15, initialize it with consecutive integers starting from 1," << endl;
	cout << "    and then find the sum of all elements in the array using a loop." << endl << endl;

	int Array[15];
	int Sum = 0;

	for (int i = 0; i < 15; i++) {
		Array[i] = i + 1;
		Sum = Array[i] + Array[i];
	}

	cout << " Array Elements:" << endl;
	for (int c = 0; c < 15; c++) {
		cout << " " << Array[c] << endl;
	}

	cout << endl << endl;
}