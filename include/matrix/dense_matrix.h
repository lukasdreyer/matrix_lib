#pragma once
#include <vector>
#include <cstddef>

class DenseMatrix
{
public:
    /* Constructor for a m*n matrix filled with 0 */
    DenseMatrix(std::size_t n_rows, std::size_t n_columns);

    /* Access operator, allows changing the value */
    double& operator()(std::size_t i, std::size_t j);
    /* Acces operator, returns copy */
    double operator()(std::size_t i, std::size_t j) const;

    std::size_t rows() const;
    std::size_t columns() const;

private:
    std::size_t n_; //number of rows
    std::size_t m_; //number of columns
    std::vector<double> data_;
};
