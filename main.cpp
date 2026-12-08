#include "stdio.h"
#include "iostream"
#include "vector2d.hpp"




int main()
{
    vector2D position(10,20);
    vector2D velocity(40,30);



    position += velocity * 2;

    std::cout <<  "value of position x and y " << position.vectorX << position.vectorY <<std::endl;


}