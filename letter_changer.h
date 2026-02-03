#ifndef CLION_PLIKI_VECTOR_UTILS_H
#define CLION_PLIKI_VECTOR_UTILS_H
enum letter_changer_t {
    TO_UPPER = 1,
    TO_LOWER = 0
};
char* change_letter_size(char *txt, enum letter_changer_t c);
char to_lower(char litera);
char to_upper(char litera);
#endif