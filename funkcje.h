#ifndef _CPP_LAB_12_FUNKCJA_
#define _CPP_LAB_12_FUNKCJA_

class Iloczyn;
class Funkcja{
public:
    Funkcja(){};
    double Integrate() const;
    void DFT(int n) const;
    Iloczyn operator*(const Funkcja& b) const;
    virtual double Calculate(double xs) const=0;
    virtual Funkcja* Clone() const=0 ;
    virtual ~Funkcja(){};
};

class Iloczyn:public Funkcja{
    Funkcja* f1;
    Funkcja* f2;
public:
    Iloczyn(const Funkcja& f1s, const Funkcja& f2s);
    Iloczyn(const Iloczyn& other);
    double Calculate(double xs) const;
    Funkcja* Clone() const;
    ~Iloczyn();
};

class Sinus:public Funkcja{
    double n;
public:
    Sinus(double ns);
    double Calculate(double xs) const;
    Sinus* Clone() const;
};

class Cosinus:public Funkcja{
    double n;
public:
    Cosinus(double ns);
    double Calculate(double xs) const;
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