#include <gtest/gtest.h>
#include "matrix/dense_matrix.h"

TEST(DenseMatrix, Construction)
{
    DenseMatrix A(3,4);

    EXPECT_EQ(A.rows(),3);
    EXPECT_EQ(A.columns(),4);
}

TEST(DenseMatrix, Access)
{
    DenseMatrix A(2,2);
    EXPECT_DOUBLE_EQ(A(0,1),0.0);

    A(0,1) = 5.0;

    EXPECT_DOUBLE_EQ(A(0,1),5.0);
}
