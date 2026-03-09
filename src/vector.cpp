#include "vector/vector.h"

Vector::Vector(std::size_t n)
    : data_(n, 0.0)
{}

Vector::Vector(std::initializer_list<double> values) 
    : data_(values) {}


double& Vector::operator()(std::size_t i)
{
    return data_[i];
}

double Vector::operator()(std::size_t i) const
{
    return data_[i];
}

std::size_t Vector::rows() const
{
    return data_.size();
}