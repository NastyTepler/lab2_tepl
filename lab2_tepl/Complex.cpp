#include "Complex.h"
#include <iostream>
#include <cmath>
using namespace std;

Complex::Complex() {
    re = 0;
    im = 0;
}

Complex::Complex(double x, double y) {
    re = x;
    im = y;
}

double Complex::get_re() {
    return re;
}

double Complex::get_im() {
    return im;
}

void Complex::set_re(double x) {
    re = x;
}

void Complex::set_im(double y) {
    im = y;
}

double Complex::Abs() {
    return sqrt(re * re + im * im);
}

double Complex::Arg() {
    return atan2(im, re);
}

void Complex::Print() {
    cout << re << " + i*" << im;
}

void Complex::TrigPrint() {
    double rho = Abs();
    double phi = Arg();
    cout << rho << " * (cos(" << phi << ") + i*sin(" << phi << "))";
}

void Complex::ExpPrint() {
    double rho = Abs();
    double phi = Arg();
    cout << rho << " * e^(i*" << phi << ")";
}

Complex Complex::Add(Complex z) {
    Complex result;
    result.re = re + z.re;
    result.im = im + z.im;
    return result;
}

Complex Complex::Sub(Complex z) {
    Complex result;
    result.re = re - z.re;
    result.im = im - z.im;
    return result;
}

Complex Complex::Mult(Complex z) {
    Complex result;
    result.re = re * z.re - im * z.im;
    result.im = re * z.im + im * z.re;
    return result;
}

Complex Complex::Div(Complex z) {
    Complex result;
    double zn = z.re * z.re + z.im * z.im;
    result.re = (re * z.re + im * z.im) / zn;
    result.im = (im * z.re - re * z.im) / zn;
    return result;
}