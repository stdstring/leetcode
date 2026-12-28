#include <algorithm>
#include <vector>

#include "gtest/gtest.h"

namespace
{

class Solution
{
public:
    [[nodiscard]] int minLights(std::vector<int> const &lights) const
    {
        std::vector<int> diffs(lights.size() + 1, 0);
        for (size_t index = 0; index < lights.size(); ++index)
        {
            if (lights[index] == 0)
                continue;
            const size_t value = lights[index];
            const size_t left = value > index ? 0 : index - value;
            const size_t right = std::min(lights.size(), index + value + 1);
            ++diffs[left];
            --diffs[right];
        }
        size_t bulbCount = 0;
        size_t currentCount = 0;
        for (size_t index = 0; index < lights.size(); ++index)
        {
            currentCount += diffs[index];
            if (currentCount == 0)
            {
                const size_t left = index;
                const size_t right = std::min(lights.size(), index + 3);
                ++diffs[left];
                --diffs[right];
                ++currentCount;
                ++bulbCount;
            }
        }
        return static_cast<int>(bulbCount);
    }
};

}

namespace MinLightsToIlluminateRoadTask
{

TEST(MinLightsToIlluminateRoadTaskTests, Examples)
{
    constexpr Solution solution;
    ASSERT_EQ(2, solution.minLights({0, 0, 0, 0}));
    ASSERT_EQ(1, solution.minLights({0, 0, 0, 2, 0}));
}

}