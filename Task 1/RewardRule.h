#pragma once

class IRewardRule {
public:
    virtual int computeReward(int baseScore, int round) = 0;
};

class BonusRewardRule : public IRewardRule {
public:
    int computeReward(int baseScore, int round) {

        if (round % 2 == 0)
            return baseScore + 2;
        else
            return baseScore;
    }
};