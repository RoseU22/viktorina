#pragma once
#include <string>

class Rezultati{
    private:
        std::string fails;

    public:
        explicit Rezultati(const std::string& failaNosaukums);
        void saglabat(const std::string& vards, int punkti, int kopa) const;
        void paradit() const;
};