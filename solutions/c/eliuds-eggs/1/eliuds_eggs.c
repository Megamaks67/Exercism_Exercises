#include "eliuds_eggs.h"

unsigned int egg_count(unsigned int n){
    unsigned int count = 0;
    while(n != 0){
        if(n%2 == 1){
            count++;
        }
        n = n >> 1;
    }
    return count;
}