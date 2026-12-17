#include "Spele.h"
#include "Rezultati.h"
#include <iostream>

int main() {
    Kratuve kratuve("jautajumi.txt");
    if (!kratuve.ieladet() || kratuve.visi().empty()) {
        std::cout << "Nav neviena jautajuma, ko spelet.\n";
        return 1;
    }
    Rezultati rezultati("rezultati.txt");

    std::cout << "Tavs vards: ";
    std::string vards;
    std::getline(std::cin, vards);
    if (vards.empty()) vards = "Speletajs";

    Spele spele;
    spele.spelet(kratuve);
    rezultati.saglabat(vards, spele.iegutPunktus(), static_cast<int>(kratuve.visi().size()));
    rezultati.paradit();
    return 0;
}