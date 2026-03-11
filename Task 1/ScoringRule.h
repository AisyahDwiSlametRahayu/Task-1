#pragma once

class IScoringRule {
public:
    virtual int computeScore(int input) = 0;
};

class BasicScoringRule : public IScoringRule {
public:
    int computeScore(int input) {
        return input;
    }
};