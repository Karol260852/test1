#include<stdio.h>
#include<math.h>
#include<time.h>
#include "letter_changer.h"

char* change_letter_size(char *txt, enum letter_changer_t c) {
    if (txt == NULL || (c != TO_LOWER && c != TO_UPPER)) return NULL;
    int i = 0;
    while(*(txt+i) != '\0') {
        if (c == 0) *(txt+i) = to_lower(*(txt+i));
        if (c == 1) *(txt+i) = to_upper(*(txt+i));
        i++;
    }
    return txt;
}
char to_lower(char litera) {
    if (litera >= 'A' && litera <= 'Z') litera = litera+('a'-'A');
    return litera;
}
char to_upper(char litera) {
    if (litera >= 'a' && litera <= 'z') litera = litera-('a'-'A');
    return litera;
}