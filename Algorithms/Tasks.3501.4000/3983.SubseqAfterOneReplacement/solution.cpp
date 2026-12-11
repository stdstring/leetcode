#include <string>
#include <vector>

#include "gtest/gtest.h"

namespace
{

class Solution
{
public:
    [[nodiscard]] bool canMakeSubsequence(std::string const &s, std::string const &t) const
    {
        const int sLength = static_cast<int>(s.size());
        const int tLength = static_cast<int>(t.size());
        std::vector<int> suffixPos(sLength + 1, -1);
        suffixPos[sLength] = tLength;
        int tPos = tLength - 1;
        for (int sPos = sLength - 1; sPos >= 0; --sPos)
        {
            while ((tPos >= 0) && (s[sPos] != t[tPos]))
                --tPos;
            if (tPos == -1)
                break;
            suffixPos[sPos] = tPos;
            --tPos;
        }
        int prefixPos = -1;
        for (size_t index = 0; index < s.size(); ++index)
        {
            // try remove s[index] element
            if ((suffixPos[index + 1] - prefixPos) > 1)
                return true;
            ++prefixPos;
            while ((prefixPos < tLength) && (t[prefixPos] != s[index]))
                ++prefixPos;
            if (prefixPos == tLength)
                return false;
        }
        return false;
    }
};

}

namespace SubseqAfterOneReplacementTask
{

TEST(SubseqAfterOneReplacementTaskTests, Examples)
{
    constexpr Solution solution;
    ASSERT_EQ(true, solution.canMakeSubsequence("cat", "chat"));
    ASSERT_EQ(false, solution.canMakeSubsequence("plane", "apple"));
}

TEST(SubseqAfterOneReplacementTaskTests, FromWrongAnswers)
{
    constexpr Solution solution;
    ASSERT_EQ(false, solution.canMakeSubsequence("bbb", "yab"));
}

}