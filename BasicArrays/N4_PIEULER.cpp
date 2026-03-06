#include <iostream>
using namespace std;

void PiEuler() {
    cout << " 4. Initialize a floating-point array with values from PI to EULER (approximately), print each element rounded" << endl;
    cout << "    to two decimal places. (Hint: Pi value is 3.14 and Euler's number value is 2.72)." << endl << endl;

    const int SIZE = 5;
    double Values[SIZE];

    double PI = 3.14f;
    double E = 2.72f;

    double Step = (PI - E) / (SIZE - 1);

    for (int i = 0; i < SIZE; i++) {
        Values[i] = PI - (Step * i);
    }

    cout << " Values from 3.14 to 2.72:" << endl;
    for (int i = 0; i < SIZE; i++) {
        double rounded = (int)(Values[i] * 100 + 0.5) / 100.0;
        cout << " " << rounded << endl;
    }

    cout << endl << endl;
}