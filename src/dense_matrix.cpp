#include <stdexcept>

#include "matrix/dense_matrix.h"

DenseMatrix::DenseMatrix(std::size_t n, std::size_t m)
    : n_(n), m_(m), data_(n*m, 0.0)
{}

double& DenseMatrix::operator()(std::size_t i, std::size_t j)
{
    throw std::logic_error("Not implemented yet");
}

double DenseMatrix::operator()(std::size_t i, std::size_t j) const
{
    throw std::logic_error("Not implemented yet");
}

std::size_t DenseMatrix::rows() const
{
    return n_;
}

std::size_t DenseMatrix::columns() const
{
    return m_;
}
