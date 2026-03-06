#include <iostream>
using namespace std;

void ArrayIteration() {
	cout << " 1. Initialize an integer array with values from 0 to 9 and print the entire array." << endl << endl;

	int Numbers[] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9 };
	for (int Count = 0; Count < sizeof(Numbers) / sizeof(int); Count++) {
		cout << " " << Numbers[Count] << endl;
	}

	cout << endl << endl;
}