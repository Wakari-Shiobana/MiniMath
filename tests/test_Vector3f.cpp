#include "Vector3f.hpp"

int main(){
    float x, y, z;
    
    std::cout << "v.x = ";
    std::cin >> x;

    std::cout << "v.y = ";
    std::cin >> y;

    std::cout << "v.z = ";
    std::cin >> z;

    Vector3f v(x, y, z);
    std::cout << "v = " << v << std::endl;

    std::cout << "v.length() = " << v.length() << std::endl;

    std::cout << "-v = " << -v << std::endl;

    Vector3f other(1.0f, 1.0f, 1.0f);
    std::cout << "other = " << other << std::endl;
    std::cout << "v + other = " << v + other << std::endl;
    std::cout << "v - other = " << v - other << std::endl;
    std::cout << "v * other = " << v * other << std::endl;

    float scalar = 2.0f;
    std::cout << "scalar = " << scalar << std::endl;
    std::cout << "v * scalar = " << v * scalar << std::endl;
    std::cout << "v / scalar = " << v / scalar << std::endl;
    std::cout << "scalar * v = " << scalar * v << std::endl;

    try{
        std::cout << "Now try to divide 0.0f.\n";
        std::cout << "v / 0.0f = " << v / 0.0f << std::endl;
    }
    catch(std::invalid_argument& e){
        std::cerr << "Error: " << e.what() << std::endl;
    }

    return 0;
}