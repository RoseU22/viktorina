#include "Jautajums.h"
#include <iostream>

int main(){
    Jautajums j;
    if(j.noRindas("Cik ir 7 * 8?|54|56|64|2")){
        j.paradit();
    }
    return 0;
}