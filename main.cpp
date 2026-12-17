#include "Spele.h"
#include <iostream>

int main(){
    Kratuve kratuve("jautajumi.txt");
    if(!kratuve.ieladet() || kratuve.visi().empty()){
        std::cout << "Nav neviena jautajuma, ko uzdot.\n";
        return 1;
    }
    Spele spele;
    spele.spelet(kratuve);
    return 0;
}