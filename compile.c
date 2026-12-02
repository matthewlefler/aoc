#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define STR_IMPL(x) #x
#define STR(x) STR_IMPL(x)
#define name_from_year_day_macro(year, day) STR(year) "_" STR(day)

char* name_from_year_day(int year, int day) {
    int len = snprintf(NULL, 0, "%d_%d", year, day);
    if (len < 0)
        return NULL;

    char *name = malloc((size_t)len + 1);
    if (name == NULL)
        return NULL;

    snprintf(name, (size_t)len + 1, "%d_%d", year, day);
    return name;
}

int compile() {
    
}