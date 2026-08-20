#include "raindrops.h"
#include "stdbool.h"
#include "string.h"
#include "stdio.h"

void convert(char result[], int drops){
    result[0] = '\0';
    bool divisible = false;
    if(drops%3 == 0){
        strcat(result,"Pling");
        divisible = true;
    }
      if(drops%5 == 0){
        strcat(result,"Plang");
        divisible = true;
    }
      if(drops%7 == 0){
        strcat(result ,"Plong");
        divisible = true;
    }

    if(divisible == false){
        sprintf(result, "%d", drops);
    }
}