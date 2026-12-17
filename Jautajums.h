#pragma once
#include <string>
#include <vector>

class Jautajums {
    private:
        std::string teksts;
        std::vector<std::string> atbildes;
        int pareiza = 1;

    public:
        bool noRindas(const std::string& rinda);
        std::string uzRindu() const;
        void paradit() const;
        bool irPareiza(int izvele) const;
        std::string iegutTekstu() const;
};