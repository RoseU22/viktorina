#pragma once
#include "Jautajums.h"

class Kratuve{
    private:
        std::string fails;
        std::vector<Jautajums> jautajumi;

    public:
        explicit Kratuve(const std::string& failaNosaukums);
        bool ieladet();
        const std::vector<Jautajums>& visi() const;
};