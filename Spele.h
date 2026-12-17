#pragma once
#include "Kratuve.h"

int ievaditSkaitli(int no, int lidz);

class Spele{
    private:
        int punkti = 0;

    public:
        void spelet(const Kratuve& kratuve);
        int iegutPunktus() const;
};