#include "Spele.h"
#include <iostream>

int ievaditSkaitli(int no, int lidz){
    std::string ievade;
    while(std::getline(std::cin, ievade)){
        try{
            int skaitlis = std::stoi(ievade);
            if(skaitlis >= no && skaitlis <= lidz) return skaitlis;
        }catch (...){
            //Nav ievadits skaitlis
        }
        std::cout << "Ievadi skaitli no " << no << " lidz " << lidz << ": ";
    }
    return 0;
}

void Spele::spelet(const Kratuve& kratuve){
    punkti = 0;
    for(const auto& j : kratuve.visi()){
        j.paradit();
        std::cout << "Tava atbilde: ";
        if(j.irPareiza(ievaditSkaitli(1, 3))){
            std::cout << "Pareizi!\n";
            punkti++;
        }else{
            std::cout << "Nepareizi.\n";
        }
    }
    std::cout << "\nRezultats: " << punkti << " no " << kratuve.visi().size() << "\n";
}

int Spele::iegutPunktus() const{
    return punkti;
}