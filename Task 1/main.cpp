#include <iostream>
#include "RunSession.h"
#include "InputGenerator.h"
#include "ScoringRule.h"
#include "RewardRule.h"
#include "ShopSystem.h"

int main() {

    IInputGenerator* inputGen = new RandomInputGenerator();
    IScoringRule* scoring = new BasicScoringRule();
    IRewardRule* reward = new BonusRewardRule();

    ShopSystem shop;

    RunSession session(inputGen, scoring, reward, &shop);
    session.start();

    return 0;
}