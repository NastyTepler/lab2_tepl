#include "Bell.h"
#include <iostream>
using namespace std;

Bell::Bell() {
    lastDing = 0;
}

void Bell::sound() {
    if (lastDing == 0) {
        cout << "ding" << endl;
        lastDing = 1;
    }
    else {
        cout << "dong" << endl;
        lastDing = 0;
    }
}