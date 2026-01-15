#include "funkcje.h"
#include <math.h>
#include <iostream>

double Funkcja::Integrate() const {
    int N = 1000;
    double integr = 0;
    for (int i=0; i<N-1; i++){
        integr += this->Calculate(1.0 / N * i);
    }
    return integr/N;
}

Iloczyn Funkcja::operator*(const Funkcja& b) const{
    return Iloczyn(*this, b);
}

Iloczyn::Iloczyn(const Iloczyn& other){
    f1 = other.f1;
    f2 = other.f2;
}

void Funkcja::DFT(int n) const {
    double A;
    double B;

    // std::cout << "n An Bn\n";

    for (int i=0; i<n; i++){
        if (i==0){
            A = 0.0;
            B = this->Integrate();
        }
        else{
            A = 2 * (*this * Sinus(i)).Integrate();
            B = 2 * (*this * Cosinus(i)).Integrate();
        }

        printf("%i %.3f %3f\n", i, A, B);
    }
}

Iloczyn::Iloczyn(const Funkcja& f1s, const Funkcja& f2s){
    f1 = f1s.Clone();
    f2 = f2s.Clone();
}

double Iloczyn::Calculate(double xs) const{
    return f1->Calculate(xs) * f2->Calculate(xs);
}

Funkcja* Iloczyn::Clone() const{
    return new Iloczyn(*f1, *f2);
}

Iloczyn::~Iloczyn() {
    delete f1;
    delete f2;
}

Sinus::Sinus(double ns):n(ns){}

Sinus* Sinus::Clone() const{
    return new Sinus(n);
}

double Sinus::Calculate(double xs) const{
    return sin(2 * M_PI * n * xs);
}

Cosinus::Cosinus(double ns):n(ns){}

Cosinus* Cosinus::Clone() const{
    return new Cosinus(n);
}

double Cosinus::Calculate(double xs) const{
    return cos(2 * M_PI * n * xs);
}

double StepFunc::Calculate(double xs) const{
    if (xs<0.5){return -1;}
    else {return 1;}
}

StepFunc* StepFunc::Clone() const{
    return new StepFunc();
}