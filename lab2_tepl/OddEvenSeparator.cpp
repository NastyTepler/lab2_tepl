#include "OddEvenSeparator.h"
#include <iostream>
using namespace std;

OddEvenSeparator::OddEvenSeparator() {
    count = 0;
}

void OddEvenSeparator::add_number(int num) {
    if (count < 100) {
        numbers[count] = num;
        count = count + 1;
    }
}

void OddEvenSeparator::even() {
    cout << "Even numbers: ";
    for (int i = 0; i < count; i = i + 1) {
        if (numbers[i] % 2 == 0) {
            cout << numbers[i] << " ";
        }
    }
    cout << endl;
}

void OddEvenSeparator::odd() {
    cout << "Odd numbers: ";
    for (int i = 0; i < count; i = i + 1) {
        if (numbers[i] % 2 != 0) {
            cout << numbers[i] << " ";
        }
    }
    cout << endl;
}