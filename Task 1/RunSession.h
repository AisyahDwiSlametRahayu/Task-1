#pragma once
#include <iostream>

class IInputGenerator;
class IScoringRule;
class IRewardRule;
class ShopSystem;

class RunSession {

private:
    int money = 0;
    int round = 1;

    IInputGenerator* inputGen;
    IScoringRule* scoring;
    IRewardRule* reward;
    ShopSystem* shop;

public:

    RunSession(IInputGenerator* ig, IScoringRule* sc, IRewardRule* rw, ShopSystem* sh)
        : inputGen(ig), scoring(sc), reward(rw), shop(sh) {
    }

    void start();

};