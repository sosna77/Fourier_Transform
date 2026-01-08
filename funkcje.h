#ifndef _CPP_LAB_12_FUNKCJA_
#define _CPP_LAB_12_FUNKCJA_

class Funkcja{
public:
    Funkcja();
    double Integrate();
    void DFT(int n);
    virtual double Calculate(double xs) const=0;
    virtual Funkcja* Clone() const=0 ;
    ~Funkcja();
};


class Sinus:public Funkcja{
    double n;
public:
    Sinus(double ns);
    double Calculate(double ns) const;
    Sinus* Clone() const;
};

class Cosinus:public Funkcja{
    double n;
public:
    Cosinus(double ns);
    double Calculate(double ns) const;
    Cosinus* Clone() const;
};

class StepFunc:public Funkcja{
    double x;
public:
    StepFunc(){}
    double Calculate(double xs) const;
    StepFunc* Clone() const;
};
#endif