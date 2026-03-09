#include <gtest/gtest.h>
#include "matrix/dense_matrix.h"
#include "matrix/sparse_matrix.h"

TEST(SparseMatrix, Construction)
{
    DenseMatrix A_dense(6,7);
    SparseMatrix A_sparse(A_dense);

    EXPECT_EQ(A_sparse.rows(),6);
    EXPECT_EQ(A_sparse.columns(),7);
}
