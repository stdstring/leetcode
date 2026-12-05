#include <string>

#include "gtest/gtest.h"

namespace
{

class Solution
{
public:
    [[nodiscard]] std::string resultingString(std::string const &s) const
    {
        constexpr int alphabetSize = 26;
        std::string result;
        for (const char ch : s)
        {
            if (!result.empty())
            {
                const int diff = (ch - result.back() + alphabetSize) % alphabetSize;
                if ((diff == 1) || (diff == (alphabetSize - 1)))
                {
                    result.pop_back();
                    continue;
                }
            }
            result.push_back(ch);
        }
        return result;
    }
};

}

namespace ResultingStringAfterAdjRemovalsTask
{

TEST(ResultingStringAfterAdjRemovalsTaskTests, Examples)
{
    constexpr Solution solution;
    ASSERT_EQ("c", solution.resultingString("abc"));
    ASSERT_EQ("", solution.resultingString("adcb"));
    ASSERT_EQ("db", solution.resultingString("zadb"));
}

}