#include <gtest/gtest.h>
#include "mode_average.h"


TEST(ModeAverageTest, WithinExpectedBounds) {
    for (int i = 0; i < 100; ++i) {
        int result = modified::mode_average(100, 100);
        EXPECT_GE(result, 90);
        EXPECT_LE(result, 110);
    }
}

TEST(ModeAverageTest, ZeroInputGivesSmallRange) {
    for (int i = 0; i < 50; ++i) {
        int result = modified::mode_average(0, 0);
        EXPECT_GE(result, -10);
        EXPECT_LE(result, 10);
    }
}

TEST(ModeAverageTest, SometimesDeviatesFromExactAverage) {
    bool deviated = false;
    for (int i = 0; i < 100; ++i) {
        if (modified::mode_average(100, 100) != 100) {
            deviated = true;
            break;
        }
    }
    EXPECT_TRUE(deviated);
}