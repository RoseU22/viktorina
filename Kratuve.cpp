#include "Kratuve.h"
#include <fstream>
#include <iostream>

Kratuve::Kratuve(const std::string& failaNosaukums) : fails(failaNosaukums) {}

bool Kratuve::ieladet() {
    std::ifstream in(fails);
    if (!in) {
        std::cout << "Fails '" << fails << "' nav atrasts.\n";
        return false;
    }
    jautajumi.clear();
    std::string rinda;
    int numurs = 0;
    while (std::getline(in, rinda)) {
        numurs++;
        if (numurs == 1 && rinda.rfind("\xEF\xBB\xBF", 0) == 0) rinda.erase(0, 3);
        if (!rinda.empty() && rinda.back() == '\r') rinda.pop_back();
        if (rinda.empty()) continue;

        Jautajums j;
        if (j.noRindas(rinda)) {
            jautajumi.push_back(j);
        } else {
            std::cout << "Izlaista bojata rinda nr. " << numurs << "\n";
        }
    }
    return true;
}

const std::vector<Jautajums>& Kratuve::visi() const {
    return jautajumi;
}