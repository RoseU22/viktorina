#include "Jautajums.h"
#include <iostream>
#include <sstream>

bool Jautajums::noRindas(const std::string& rinda){
    std::stringstream ss(rinda);
    std::vector<std::string> dalas;
    std::string dala;
    while(std::getline(ss, dala, '|')){
        if(dala.empty()) return false;
        dalas.push_back(dala);
    }
    if(dalas.size() != 5) return false;
    if(dalas[4] != "1" && dalas[4] != "2" && dalas[4] != "3") return false;

    teksts = dalas[0];
    atbildes = {dalas[1], dalas[2], dalas[3]};
    pareiza = dalas[4][0] - '0';
    return true;
}

std::string Jautajums::uzRindu() const{
    std::string rinda = teksts;
    for(const auto& a : atbildes) rinda += "|" + a;
    return rinda + "|" + std::to_string(pareiza);
}

void Jautajums::paradit() const{
    std::cout << "\n" << teksts << "\n";
    for(size_t i = 0; i < atbildes.size(); i++){
        std::cout << "  " << i+1 << ") " << atbildes[i] << "\n";
    }
}

bool Jautajums::irPareiza(int izvele) const{
    return izvele == pareiza;
}

std::string Jautajums::iegutTekstu() const{
    return teksts;
}