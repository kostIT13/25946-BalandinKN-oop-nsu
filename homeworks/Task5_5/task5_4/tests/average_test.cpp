#include <gtest/gtest.h>
#include "average.h"

TEST(AverageTest, ExpectContinuesAfterFailure) {
    EXPECT_EQ(ordinary::average(3, 4), 3);
    EXPECT_EQ(ordinary::average(1, 2), 1);
    EXPECT_EQ(ordinary::average(10, 20), 15);
    EXPECT_EQ(ordinary::average(5, 5), 99);
    EXPECT_EQ(ordinary::average(0, 0), 0);
}

TEST(AverageTest, AssertStopsAfterFailure) {
    ASSERT_EQ(ordinary::average(5, 5), 99);
    EXPECT_EQ(ordinary::average(0, 0), 0);
}

TEST(AverageTest, PositiveNumbers) {
    EXPECT_EQ(ordinary::average(10, 20), 15);
}

TEST(AverageTest, NegativeNumbers) {
    EXPECT_EQ(ordinary::average(-10, -20), -15);
}

TEST(AverageTest, MixedNumbers) {
    EXPECT_EQ(ordinary::average(-5, 5), 0);
}

TEST(AverageTest, ZeroValues) {
    EXPECT_EQ(ordinary::average(0, 0), 0);
}