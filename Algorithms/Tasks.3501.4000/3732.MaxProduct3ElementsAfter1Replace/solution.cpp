#include <algorithm>
#include <vector>

#include "gtest/gtest.h"

namespace
{

class Solution
{
public:
    [[nodiscard]] long long maxProduct(std::vector<int> const &nums) const
    {
        int max1 = INT_MIN;
        int max2 = INT_MIN;
        int min1 = INT_MAX;
        int min2 = INT_MAX;
        for (const int number : nums)
        {
            if (number >= max1)
            {
                max2 = max1;
                max1 = number;
            }
            else if (number > max2)
                max2 = number;
            if (number <= min1)
            {
                min2 = min1;
                min1 = number;
            }
            else if (number < min2)
                min2 = number;
        }
        constexpr long long minBoard = -100000;
        constexpr long long maxBoard = 100000;
        std::vector<long long> cases({maxBoard * max1 * max2,
                                      maxBoard * max1 * min1,
                                      maxBoard * min1 * min2,
                                      minBoard * max1 * max2,
                                      minBoard * max1 * min1,
                                      minBoard * min1 * min2});
        return std::ranges::max(cases);
    }
};

}

namespace MaxProduct3ElementsAfter1ReplaceTask
{

TEST(MaxProduct3ElementsAfter1ReplaceTaskTests, Examples)
{
    constexpr Solution solution;
    ASSERT_EQ(3500000, solution.maxProduct({-5, 7, 0}));
    ASSERT_EQ(1200000, solution.maxProduct({-4, -2, -1, -3}));
    ASSERT_EQ(0, solution.maxProduct({0, 10, 0}));
}

}