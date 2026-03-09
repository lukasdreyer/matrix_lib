#include <stdexcept>

#include "matrix/sparse_matrix.h"
#include "matrix/dense_matrix.h"

SparseMatrix::SparseMatrix(const DenseMatrix &dense_matrix)
{
    throw std::logic_error("Not implemented yet");
}


std::size_t SparseMatrix::rows() const
{
    return m_;
}

std::size_t SparseMatrix::columns() const
{
    return n_;
}
