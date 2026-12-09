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
    double dot() const ;
    double magnitude() const ;
    double magnitude_squared() const ;
    void normalize();
    vector2D normalized() const;

    double dot(const vector2D& other) const;
    double cross(const vector2D& other) const;
    double angle_between(const vector2D& other) const;
    double distance_to(const vector2D& other) const;



    private:

};