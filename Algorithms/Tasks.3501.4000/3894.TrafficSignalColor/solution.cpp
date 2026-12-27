#include <string>

#include "gtest/gtest.h"

namespace
{

class Solution
{
public:
    [[nodiscard]] std::string trafficSignal(int timer) const
    {
        if (timer == 0)
            return "Green";
        if (timer == 30)
            return "Orange";
        if ((timer > 30) && (timer <= 90))
            return "Red";
        return "Invalid";
    }
};

}

namespace TrafficSignalColorTask
{

TEST(TrafficSignalColorTaskTests, Examples)
{
    constexpr Solution solution;
    ASSERT_EQ("Red", solution.trafficSignal(60));
    ASSERT_EQ("Invalid", solution.trafficSignal(5));
}

}