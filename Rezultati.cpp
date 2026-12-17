#include "Rezultati.h"
#include <fstream>
#include <iostream>

Rezultati::Rezultati(const std::string& failaNosaukums) : fails(failaNosaukums) {}

void Rezultati::saglabat(const std::string& vards, int punkti, int kopa) const {
    std::ofstream out(fails, std::ios::app);  // app = pievieno faila beigas
    if (!out) {
        std::cout << "Neizdevas saglabat rezultatu.\n";
        return;
    }
    out << vards << ": " << punkti << "/" << kopa << "\n";
}

void Rezultati::paradit() const {
    std::ifstream in(fails);
    if (!in) {
        std::cout << "Rezultatu vel nav.\n";
        return;
    }
    std::cout << "\n--- Rezultati ---\n";
    std::string rinda;
    while (std::getline(in, rinda)) {
        // rinda ir deriga tikai tad, ja taja ir ": " un "/"
        if (rinda.find(": ") != std::string::npos && rinda.find('/') != std::string::npos) {
            std::cout << rinda << "\n";
        } else if (!rinda.empty()) {
            std::cout << "(izlaista bojata rinda)\n";
        }
    }
}