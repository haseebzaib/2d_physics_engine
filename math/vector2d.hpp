#include "stdio.h"
#include "iostream"


class vector2D {

    public:

    double vectorX;
    double vectorY;

    vector2D();
    vector2D(double x,double y);

    //arithmetic operations

    vector2D operator+(const vector2D& other) const;
    vector2D operator-(const vector2D& other) const;
    vector2D operator*(double scalar) const;
    vector2D operator/(double scalar) const;
    vector2D operator-() const;

    vector2D& operator+=(const vector2D& other);
    vector2D& operator-=(const vector2D& other);

    //mathmatical operations
    double magnitude() const;
    double magnitude_squared() const;


    private:

};