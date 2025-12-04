#pragma once
#ifndef COMPLEX_HPP
#define COMPLEX_HPP
#include <iostream>

class complex {
private :
float real ;
float imag ;
public:
complex ();
complex (float r , float i);
complex (const complex &c);

float getReal();
void setReal (float real);
float getImag();
void setImag (float imag);

complex operator + (const complex &c);
complex operator - (const complex &c);
complex operator*(const complex &c);
complex& operator=(const complex &c) ;
complex& operator [] (int index) ;
complex& operator += (const complex &c) ;
complex& operator -= (const complex &c) ;
complex& operator *= (const complex &c) ;
complex operator++(int) ;
complex& operator++() ;
complex operator--(int); 
complex& operator--() ;

bool operator == (const complex &c);
bool operator != (const complex &c);
bool operator > (const complex &c);
bool operator < (const complex &c);
bool operator >= (const complex &c);
bool operator <= (const complex &c);

friend std::ostream& operator << (std::ostream &out, const complex &c);
friend std::istream& operator >> (std::istream &in, complex &c);
    };
#endif // !COMPLEX_HPP
