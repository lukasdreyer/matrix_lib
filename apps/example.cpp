#include <iostream>
#include "matrix/dense_matrix.h"

int main()
{
    DenseMatrix A(2,2);

    A(0,0) = 1;
    A(0,1) = 2;
    A(1,0) = 3;
    A(1,1) = 4;

    std::cout << "A(0,0) = " << A(0,0) << std::endl;
    std::cout << "A(0,1) = " << A(0,1) << std::endl;
    std::cout << "A(1,0) = " << A(1,0) << std::endl;
    std::cout << "A(1,1) = " << A(1,1) << std::endl;

    return 0;
}
