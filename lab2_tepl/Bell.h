#pragma once
#ifndef BELL_H
#define BELL_H

class Bell {
private:
    int lastDing;  // 1 = последний раз было ding, 0 = dong

public:
    Bell();
    void sound();
};

#endif