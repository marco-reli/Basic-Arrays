#include <iostream>
using namespace std;

void ArrayIteration();
void ArrayTraversal();
void ArrayMaxValue();
void PiEuler();
void ArraySum();

int main() {
	int Pick;
	do {
		system("cls");
		cout << " Simple Array Main Menu!" << endl << endl;
		cout << "  0 - Exit!" << endl;
		cout << "  1 - Array Iteration!" << endl;
		cout << "  2 - Array Traversal!" << endl;
		cout << "  3 - Array Maximum Value!" << endl;
		cout << "  4 - Array Floating Point!" << endl;
		cout << "  5 - Array Value sum!" << endl;
		cout << endl;
		cout << " Enter your Choice: ";
		cin >> Pick;

		switch (Pick) {
		case 1:
			system("cls");
			ArrayIteration();
			system("pause");
			break;
		case 2:
			system("cls");
			ArrayTraversal();
			system("pause");
			break;
		case 3:
			system("cls");
			ArrayMaxValue();
			system("pause");
			break;
		case 4:
			system("cls");
			PiEuler();
			system("pause");
			break;
		case 5:
			system("cls");
			ArraySum();
			system("pause");
			break;

		case 0:
			cout << " Exited!" << endl << endl << endl;
			system("pause");
			break;
		default:
			cout << " Invalid Input!" << endl << endl << endl;
			system("pause");
			break;

		}
	} while (Pick != 0);
	return 0;
}