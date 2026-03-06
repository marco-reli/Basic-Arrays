#include <iostream>
using namespace std;

void ArrayTraversal() {
	cout << " 2. Declare a character array with the size of your group member, initialize every first letter of every member first" << endl;
	cout << "    name (e.g., \"John\" is J, \"Mary\" is M, etc.), and then traverse the array using a loop to print each name." << endl << endl;

	char Names[6] = { 'P', 'R', 'M', 'D', 'P', 'B' };
	for (int Count = 0; Count < sizeof(Names) / sizeof(char); Count++) {
		cout << " " << Names[Count] << endl;
	}

	cout << endl << endl;
}