#pragma once
#ifndef ODDEVENSEPARATOR_H
#define ODDEVENSEPARATOR_H

class OddEvenSeparator {
private:
    int numbers[100];
    int count;

public:
    OddEvenSeparator();
    void add_number(int num);
    void even();
    void odd();
};

#endif