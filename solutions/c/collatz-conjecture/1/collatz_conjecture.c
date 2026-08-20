#include "collatz_conjecture.h"

int steps(int start){
    if (start <= 0) {
        return ERROR_VALUE; 
    }
    int s = 0;
    int actual = start;
    while(actual != 1){
        if(actual%2 == 0){
            actual = actual / 2;
        }
        else{
            actual = (actual*3) + 1;
        }
        s++;
    }
    return s;
}