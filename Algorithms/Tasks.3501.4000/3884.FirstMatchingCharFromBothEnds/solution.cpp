#include <string>

#include "gtest/gtest.h"

namespace
{

class Solution
{
public:
    [[nodiscard]] int firstMatchingIndex(std::string const &s) const
    {
        if (s.size() == 1)
            return 0;
        for (size_t left = 0, right = s.size() - 1; left <= right; ++left, --right)
        {
            if (s[left] == s[right])
                return static_cast<int>(left);
        }
        return -1;
    }
};

}

namespace FirstMatchingCharFromBothEndsTask
{

TEST(FirstMatchingCharFromBothEndsTaskTests, Examples)
{
    constexpr Solution solution;
    ASSERT_EQ(1, solution.firstMatchingIndex("abcacbd"));
    ASSERT_EQ(1, solution.firstMatchingIndex("abc"));
    ASSERT_EQ(-1, solution.firstMatchingIndex("abcdab"));
}

}