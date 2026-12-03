#include "Matrix2f.hpp"

int main(){
    float row0x, row0y, row1x, row1y;

    std::cout << "M.row0.x = ";
    std::cin >> row0x;

    std::cout << "M.row0.y = ";
    std::cin >> row0y;

    std::cout << "M.row1.x = ";
    std::cin >> row1x;

    std::cout << "M.row1.y = ";
    std::cin >> row1y;

    Matrix2f M(Vector2f(row0x, row0y), Vector2f(row1x, row1y));
    std::cout << "M = " << M << std::endl;

    std::cout << "M.det() = "<< M.det() << std::endl;

    std::cout << "M.T() = " << M.T() << std::endl;
    std::cout << "M.adj() = " << M.adj() << std::endl;
    try{
        std::cout << "M.inverse() = " << M.inverse() << std::endl;
    }
    catch(std::domain_error& e){
        std::cerr << "Error: " << e.what() << std::endl;
    }

    Matrix2f other(Vector2f(1.0f, 1.0f), Vector2f(1.0f, 1.0f));
    std::cout << "other = " << other << std::endl;
    std::cout << "M + other = " << M + other << std::endl;
    std::cout << "M - other = " << M - other << std::endl;
    std::cout << "M * other = " << M * other << std::endl;

    float scalar = 2.0f;
    std::cout << "scalar = " << scalar << std::endl;
    std::cout << "M * scalar = " << M * scalar << std::endl;
    std::cout << "M / scalar = " << M / scalar << std::endl;
    std::cout << "scalar * M = " << scalar * M << std::endl;

    Vector2f v(1.0f, 1.0f);
    std::cout << "v = " << v << std::endl;
    std::cout << "M * v = " << M * v << std::endl;
    std::cout << "v * M = " << v * M << std::endl;

    try{
        std::cout << "Now try to divide 0.0f.\n";
        std::cout << "M / 0.0f = " << M / 0.0f << std::endl;
    }
    catch(std::invalid_argument& e){
        std::cerr << "Error: " << e.what() << std::endl;
    }

    return 0;
}