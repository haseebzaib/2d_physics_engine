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

vector2D vector2D::operator+(const vector2D &other) const
{
    return vector2D(vectorX + other.vectorX, vectorY + other.vectorY);
}

vector2D vector2D::operator-(const vector2D &other) const
{
    return vector2D(vectorX - other.vectorX, vectorY - other.vectorY);
}

vector2D vector2D::operator*(double scalar) const
{
    return vector2D(vectorX * scalar, vectorY * scalar);
}

vector2D vector2D::operator/(double scalar) const
{
    return vector2D(vectorX / scalar, vectorY / scalar);
}

vector2D vector2D::operator-() const
{
    return vector2D(-vectorX, -vectorY);
}

vector2D &vector2D::operator+=(const vector2D &other)
{

    vectorX += other.vectorX;
    vectorY += other.vectorY;

    return *this;
}

vector2D &vector2D::operator-=(const vector2D &other)
{
    vectorX -= other.vectorX;
    vectorY -= other.vectorY;
    return *this;
}

double vector2D::dot() const
{
    return (vectorX * vectorX) + (vectorY * vectorY);
}

double vector2D::magnitude() const
{
    // calculation from Pythagorean theorem
    return sqrt(dot());
}

double vector2D::magnitude_squared() const 
{

    return (dot());
}

void vector2D::normalize()
{
    vectorX = vectorX / magnitude();
    vectorY = vectorY / magnitude();
}
vector2D vector2D::normalized() const
{
    vector2D normalizedVector(vectorX, vectorY);
    normalizedVector.normalize();
    return normalizedVector;
}

double vector2D::dot(const vector2D &other) const
{
    return ((vectorX * other.vectorX) + (vectorY * other.vectorY));
}
double vector2D::cross(const vector2D &other) const
{

    return ((vectorX * other.vectorY) - (vectorY * other.vectorX));
}
double vector2D::angle_between(const vector2D &other) const
{
      
    double dotProduct = dot(other);
    double cosineCalculate = (dotProduct/(magnitude() * other.magnitude()));
    double angle = std::acos(cosineCalculate);
    return angle;
}


double vector2D::distance_to(const vector2D &other) const
{
    return sqrt((vectorX - other.vectorX)*(vectorX - other.vectorX) + (vectorY - other.vectorY)*(vectorY - other.vectorY));

}