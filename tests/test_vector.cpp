#include <gtest/gtest.h>
#include "vector/vector.h"
#include "helper/gtest_macros.h"

TEST(Vector, Construction)
{
    Vector vec(3);

    EXPECT_EQ(vec.rows(),3);
}

TEST(Vector, Access)
{
    Vector vec(1);
    EXPECT_DOUBLE_EQ(vec(0),0);
    vec(0) = 5.0;
    EXPECT_DOUBLE_EQ(vec(0),5.0);
}

TEST(Vector, values0)
{
    Vector vec1(3);
    Vector vec2(3);

    EXPECT_VECTOR_DOUBLE_EQ(vec1,vec2);
}

TEST(Vector, ConstructionInitialization)
{
    Vector vec1 = {4,2,0};
    Vector vec2(3);
    vec2(0)=4.;
    vec2(1)=2.;

    EXPECT_VECTOR_DOUBLE_EQ(vec1,vec2);
}
