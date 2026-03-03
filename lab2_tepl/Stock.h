#pragma once
#ifndef STOCK_H
#define STOCK_H

class Stock {
private:
    int w[100];
    int v[100];
    bool used[100]; // true = коробка на складе, false = уже выдали
    int count;

public:
    Stock();
    void Add(int weight, int volume);
    int GetByW(int min_w);
    int GetByV(int min_v);
};

#endif