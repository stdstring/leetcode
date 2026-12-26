#include <vector>

#include "gtest/gtest.h"

namespace
{

class Solution
{
public:
    [[nodiscard]] std::vector<int> toggleLightBulbs(std::vector<int> const &bulbs) const
    {
        constexpr int minBulb = 1;
        constexpr int maxBulb = 100;
        std::vector<bool> bulbStorage(maxBulb + 1, false);
        for (const int bulb : bulbs)
            bulbStorage[bulb] = !bulbStorage[bulb];
        std::vector<int> result;
        for (int bulb = minBulb; bulb <= maxBulb; ++bulb)
        {
            if (bulbStorage[bulb])
                result.emplace_back(bulb);
        }
        return result;
    }
};

}

namespace ToggleLightBulbsTask
{

TEST(ToggleLightBulbsTaskTests, Examples)
{
    constexpr Solution solution;
    ASSERT_EQ(std::vector<int>({20, 30}), solution.toggleLightBulbs({10, 30, 20, 10}));
    ASSERT_EQ(std::vector<int>(), solution.toggleLightBulbs({100, 100}));
}

}