#include "complex.hpp"
#include <cmath>

//constructors
//default constructor
complex::complex()
{
    this->real = 0;
    this->imag = 0;
}
//parameterized constructor
complex::complex(float r, float i)
{
    this->real = r;
    this->imag = i;
}
//copy constructor
complex::complex(const complex &c)
{
    this->real = c.real;
    this->imag = c.imag;
}
//member functions
//getters and setters
float complex::getReal()
{
    return this->real;
}
void complex::setReal(float real)
{
    this->real = real;
}
float complex::getImag()
{
    return this->imag;
}
void complex::setImag(float imag)
{
    this->imag = imag;
}
//operator overloading
complex complex::operator+(const complex &c)
{
    complex result;
    result.real = this->real + c.real;
    result.imag = this->imag + c.imag;
    return result;
}
complex complex::operator-(const complex &c)
{
    complex result;
    result.real = this->real - c.real;
    result.imag = this->imag - c.imag;
    return result;
}
complex complex::operator*(const complex &c) {
    complex result;
    result.real = (this->real * c.real) - (this->imag * c.imag);
    result.imag = (this->real * c.imag) + (this->imag * c.real);
    return result;
}
complex& complex::operator=(const complex &c) 
{
    this->real = c.real;
    this->imag = c.imag;
    
    return *this; 
}
bool complex::operator==(const complex &c)
{
    return (this->real == c.real && this->imag == c.imag);
}
bool complex::operator!=(const complex &c)
{
    return (this->real != c.real || this->imag != c.imag);
}
bool complex::operator<(const complex &c)
{
    float myMag = sqrt(pow(this->real, 2) + pow(this->imag, 2));
    
    float otherMag = sqrt(pow(c.real, 2) + pow(c.imag, 2));

    return myMag < otherMag;
}
bool complex::operator>(const complex &c)
{
    float myMag = sqrt(pow(this->real, 2) + pow(this->imag, 2));
    
    float otherMag = sqrt(pow(c.real, 2) + pow(c.imag, 2));

    return myMag > otherMag;
}

bool complex::operator<=(const complex &c)
{
    float myMag = sqrt(pow(this->real, 2) + pow(this->imag, 2));
    float otherMag = sqrt(pow(c.real, 2) + pow(c.imag, 2));

    return myMag <= otherMag;
}
bool complex::operator>=(const complex &c)
{
    float myMag = sqrt(pow(this->real, 2) + pow(this->imag, 2));
    float otherMag = sqrt(pow(c.real, 2) + pow(c.imag, 2));

    return myMag >= otherMag;
}
std::ostream& operator<<(std::ostream &out, const complex &c)
{
    out << c.real;
    if (c.imag >= 0)
        out << " + " << c.imag << "i";
    else
        out << " - " << -c.imag << "i";
    return out;
}
std::istream& operator>>(std::istream &in, complex &c)
{
    std::cout << "Enter real part: ";
    in >> c.real;
    std::cout << "Enter imaginary part: ";
    in >> c.imag;
    return in;
}
complex& complex::operator [] (int index) 
{
    if (index == 0) {
        return *this; 
    } else if (index == 1) {
        return *this; 
    } else {
        throw std::out_of_range("Index out of range");
    }
}
complex& complex::operator += (const complex &c) 
{
    this->real += c.real;
    this->imag += c.imag;
    return *this; 
}
complex& complex::operator -= (const complex &c) 
{
    this->real -= c.real;
    this->imag -= c.imag;
    return *this; 
}
complex& complex::operator *= (const complex &c) 
{
    float r = (this->real * c.real) - (this->imag * c.imag);
    float i = (this->real * c.imag) + (this->imag * c.real);
    this->real = r;
    this->imag = i;
    return *this; 
}
complex complex::operator++(int) 
{
    complex temp = *this; 
    this->real += 1;
    this->imag += 1;
    return temp; 
}
complex& complex::operator++() 
{
    this->real += 1;
    this->imag += 1;
    return *this; 
}
complex complex::operator--(int) 
{
    complex temp = *this; 
    this->real -= 1;
    this->imag -= 1;
    return temp; 
}
complex& complex::operator--() 
{
    this->real -= 1;
    this->imag -= 1;
    return *this; 
}   