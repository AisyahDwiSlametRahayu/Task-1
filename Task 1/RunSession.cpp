#include "RunSession.h"
#include "InputGenerator.h"
#include "ScoringRule.h"
#include "RewardRule.h"
#include "ShopSystem.h"

void RunSession::start() {

    std::cout << "=== RUN START ===\n";

    while (round <= 3) {

        std::cout << "\nRound " << round << "\n";

        // 1 Generate input
        int input = inputGen->generate();
        std::cout << "[PLAY] input generated: " << input << "\n";

        // 2 Compute score
        int baseScore = scoring->computeScore(input);
        std::cout << "[SCORE] base score: " << baseScore << "\n";

        // 3 Compute reward
        int gain = reward->computeReward(baseScore, round);

        // 4 Update money
        money += gain;

        std::cout << "[REWARD] gain: " << gain
            << " | money: " << money << "\n";

        // 5 Shop phase
        shop->showShop();

        // 6 Advance round
        round++;
    }

    std::cout << "\n=== RUN END ===\n";
    std::cout << "Final money: " << money << "\n";
}