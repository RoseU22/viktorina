#include "Kratuve.h"
#include <iostream>

int main(){
    Kratuve kratuve("jautajumi.txt");
    kratuve.ieladet();
    std::cout << "Ieladeti jautajumi: " << kratuve.visi().size() << "\n";
    return 0;
}