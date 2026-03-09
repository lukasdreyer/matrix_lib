#include <gtest/gtest.h>
#include "vector/vector.h"

TEST(Vector, Construction)
{
    Vector vec(3);

    EXPECT_EQ(vec.rows(),3);
}
