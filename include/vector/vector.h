#pragma once
#include <vector>
#include <cstddef>

class Vector
{
public:
    /* Constructor for a vector with n rows filled with 0 */
    Vector(std::size_t n_rows);

    Vector(std::initializer_list<double> values);

    /* Access operator, allows changing the value */
    double& operator()(std::size_t i);
    /* Access operator, returns copy */
    double operator()(std::size_t i) const;

    std::size_t rows() const;

private:
    std::vector<double> data_;
};
