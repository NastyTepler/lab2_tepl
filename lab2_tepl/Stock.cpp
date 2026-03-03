#include "Stock.h"
#include <iostream>
using namespace std;

Stock::Stock() {
    count = 0;
}

void Stock::Add(int weight, int volume) {
    if (count < 100) {
        w[count] = weight;
        v[count] = volume;
        used[count] = true;
        count = count + 1;
    }
}

int Stock::GetByW(int min_w) {
    int found = -1;

    for (int i = count - 1; i >= 0; i = i - 1) {
        if (used[i] && w[i] >= min_w) {
            found = i;
            break;
        }
    }

    if (found != -1) {
        used[found] = false;
        return found;
    }
    return -1;
}

int Stock::GetByV(int min_v) {
    int found = -1;

    for (int i = count - 1; i >= 0; i = i - 1) {
        if (used[i] && v[i] >= min_v) {
            found = i;
            break;
        }
    }

    if (found != -1) {
        used[found] = false;
        return found;
    }
    return -1;
}