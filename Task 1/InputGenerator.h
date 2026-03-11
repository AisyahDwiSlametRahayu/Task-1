#pragma once
#include <cstdlib>

class IInputGenerator {
public:
    virtual int generate() = 0;
};

class SimpleInputGenerator : public IInputGenerator {
public:
    int generate() {
        return 3;
    }
};

class RandomInputGenerator : public IInputGenerator {
public:
    int generate() {
        return rand() % 5 + 1;
    }
};