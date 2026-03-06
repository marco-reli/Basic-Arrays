#include <iostream>
#include <algorithm>
using namespace std;

void ArrayMaxValue() {
	cout << " 3. Create an integer array of size 10, fill it with random values between 1-100, and then find the maximum value" << endl;
	cout << "    in an array without sorting or searching algorithms (Hint: use the built-in <algorithm> function)." << endl << endl;

	int Numbers[10] = { 2, 19, 27, 34, 40, 56, 67, 73, 85, 98 };

	int* MaxValue = max_element(begin(Numbers), end(Numbers));
	int ArrayMaxValue = *MaxValue;

	cout << " Array Values: ";
	for (int Count = 0; Count < sizeof(Numbers) / sizeof(int); Count++) {
		cout << Numbers[Count];
		if (Count < sizeof(Numbers) / sizeof(int) - 1) {
			cout << ", ";
		}
	}

	cout << endl;
	cout << " Maximum Value: " << ArrayMaxValue << endl;

	cout << endl << endl;
}