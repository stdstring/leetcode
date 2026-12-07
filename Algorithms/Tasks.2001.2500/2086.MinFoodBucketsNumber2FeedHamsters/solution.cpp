#include <string>

#include "gtest/gtest.h"

namespace
{

class Solution
{
public:
    [[nodiscard]] int minimumBuckets(std::string const &hamsters) const
    {
        size_t foodCount = 0;
        size_t lastFood = std::string::npos;
        const size_t lastIndex = hamsters.size() - 1;
        for (size_t index = 0; index < hamsters.size(); ++index)
        {
            if (hamsters[index] != 'H')
                continue;
            const char prevCell = index > 0 ? hamsters[index - 1] : '\0';
            const char nextCell = index < lastIndex ? hamsters[index + 1] : '\0';
            if ((prevCell != '.') && (nextCell != '.'))
                return -1;
            if ((prevCell == '.') && (lastFood == (index - 1)))
                continue;
            ++foodCount;
            lastFood = (nextCell == '.') ? (index + 1) : (index - 1);
        }
        return static_cast<int>(foodCount);
    }
};

}

namespace MinFoodBucketsNumber2FeedHamstersTask
{

TEST(MinFoodBucketsNumber2FeedHamstersTaskTests, Examples)
{
    constexpr Solution solution;
    ASSERT_EQ(2, solution.minimumBuckets("H..H"));
    ASSERT_EQ(1, solution.minimumBuckets(".H.H."));
    ASSERT_EQ(-1, solution.minimumBuckets(".HHH."));
}

}