#include "funkcje.h"
#include <math.h>

double Funkcja::Integrate(){
    int N = 1000;
    double integr = 0;
    for (int i=0; i<N-1; i++){
        integr += this->Calculate(1/N*i);
    }
    return integr/N;
}

void Funkcja::DFT(int n){

}

Sinus::Sinus(double ns):n(ns){}

Sinus* Sinus::Clone() const{
    return new Sinus(n);
}

double Sinus::Calculate(double ns) const{
    return sin(ns);
}

Cosinus::Cosinus(double ns):n(ns){}

Cosinus* Cosinus::Clone() const{
    return new Cosinus(n);
}

double Cosinus::Calculate(double ns) const{
    return cos(ns);
}

double StepFunc::Calculate(double xs) const{
    if (xs<0.5){return -1;}
    else {return 1;}
}