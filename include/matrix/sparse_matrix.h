#pragma once
#include <vector>
#include <cstddef>
#include "dense_matrix.h"

class SparseMatrix
{
public:
    /* Constructor for a sparse matrix from a dense matrix */
    SparseMatrix(const DenseMatrix &dense_matrix);

    std::size_t rows() const;
    std::size_t columns() const;

private:
    std::size_t n_; //n_rows
    std::size_t m_; //n_columns

    std::vector<double> values_;
    std::vector<std::size_t> col_offsets_;

    std::vector<std::size_t> row_offsets_;
};
