#include <string>

#include "gtest/gtest.h"

namespace
{

class Solution
{
public:
    [[nodiscard]] std::string replaceDigits(std::string const &s) const
    {
        std::string result(s);
        for (size_t index = 1; index < s.size(); index += 2)
        {
            const char ch = s[index - 1];
            const int shift = s[index] - '0';
            result[index] = static_cast<char>(ch + shift);
        }
        return result;
    }
};

}

namespace ReplaceAllDigitsWithCharsTask
{

TEST(ReplaceAllDigitsWithCharsTaskTests, Examples)
{
    constexpr Solution solution;
    ASSERT_EQ("abcdef", solution.replaceDigits("a1c1e1"));
    ASSERT_EQ("abbdcfdhe", solution.replaceDigits("a1b2c3d4e"));
}

}