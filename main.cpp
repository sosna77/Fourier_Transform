#include <iostream>
#include "funkcje.h"
#include <math.h>

int main(int argc, char* argv[]){
    if (argc<3){
        std::cerr << "Wrong number of arguments for DFT\n";
        return 1;
    }

    int type = std::stoi(argv[1]);
    int n =  std::stoi(argv[2]);
    Funkcja* f = nullptr;

    if (type==0){
        f = new StepFunc();
    }
    else if (type==1){
        f = new Cosinus(1);
    }
    else {
        f = new Sinus(2);
    }

    f->DFT(n);

    return 0;
}