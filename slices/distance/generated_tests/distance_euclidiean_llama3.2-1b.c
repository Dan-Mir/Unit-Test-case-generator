#include "../../codebase/distance.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

double euclidiean_distance(const Vector *v1, const Vector *v2)
{
    double amount = 0;
    for (int i = 0; i < v1->num_dimensions; ++i) {
        double distance = fabs(v2->coordinates[i] - v1->coordinates[i]);
        amount += distance * distance;
    }

    return sqrt(amount);
}

TEST(euclidiean_distance, test_distance_euclidiean_1)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_2)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_3)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_4)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_5)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_6)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_7)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_8)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_9)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_10)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_11)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_12)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_13)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_14)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_15)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_16)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_17)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_18)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_19)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_20)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_21)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_22)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_23)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_24)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_25)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_26)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_27)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_28)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_29)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_30)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_31)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_32)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_33)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_34)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_35)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_36)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_37)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_38)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_39)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_40)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_41)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_42)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_43)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_44)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_45)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_46)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_47)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_48)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_49)
{
    Vector v1 = { 1, 2, 3 };
    Vector v2 = { 4, 5, 6 };
    double expected = 5;
    double actual = euclidiean_distance(&v1, &v2);
    EXPECT_EQ(expected, actual);
}

TEST(euclidiean_distance, test_distance_euclidiean_50)
{
    Vector