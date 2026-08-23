#include "pangram.h"
#include <stdio.h>

bool is_pangram(const char *sentence){
    
    if (sentence == NULL) return false;
    bool present[26] = {false};
    int nb_present = 0;
    
    for(int i = 0; sentence[i] != '\0'; i++){
        
        if((sentence[i] >= 'A') && (sentence[i] <= 'Z')){
            int index = (sentence[i] + 32) - 'a';
            if(!present[index]){
                present[index] = true;
                nb_present++;
            }
        }
        else if((sentence[i] >= 'a') && (sentence[i] <= 'z')){
               int index = sentence[i] - 'a';
            if(!present[index]){
                present[index] = true;
                nb_present++;
            }            
        }
    }
    return nb_present == 26;       
}