#include "darts.h"
#include <stdint.h>
#include <math.h>

uint8_t score(coordinate_t landing_pos){
    float distance = sqrt(pow(landing_pos.x,2) + pow(landing_pos.y,2));
    if(distance > 10){
        return 0;
    }
    if(distance > 5){
        return 1;
    }
    if(distance > 1 ){
        return 5;
    }
    return 10;
}