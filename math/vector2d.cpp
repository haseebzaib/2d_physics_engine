#include "vector2d.hpp"
#include "cmath"

vector2D::vector2D()
{

}

vector2D::vector2D(double x, double y)
{
    vectorX = x;
    vectorY = y;
}


vector2D vector2D::operator+(const vector2D& other) const
{
    return vector2D(vectorX+other.vectorX,vectorY+other.vectorY);
}

vector2D vector2D::operator-(const vector2D& other) const
{
    return vector2D(vectorX-other.vectorX,vectorY-other.vectorY);
}

vector2D vector2D::operator*(double scalar) const
{
    return vector2D(vectorX*scalar,vectorY*scalar);
}

vector2D vector2D::operator/(double scalar) const
{
    return vector2D(vectorX/scalar,vectorY/scalar);
}

vector2D vector2D::operator-() const
{
    return vector2D(-vectorX,-vectorY);
}

vector2D& vector2D::operator+=(const vector2D& other) 
{

    vectorX += other.vectorX;
    vectorY += other.vectorY;


    return *this;
}

vector2D& vector2D::operator-=(const vector2D& other) 
{
    vectorX -= other.vectorX;
    vectorY -= other.vectorY;
    return *this;
}

double vector2D::magnitude() const
{
    //calculation from Pythagorean theorem 
    return sqrt((vectorX*vectorX) + (vectorY*vectorY));
}

double vector2D::magnitude_squared() const 
{

    return ((vectorX*vectorX) + (vectorY*vectorY));
}


