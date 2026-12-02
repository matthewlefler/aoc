#include <stdio.h>

#include "compile.c"

struct Year {
    int year;
    int* days;
};

int num_years;
struct Year* years;

int run_all() {

}

int run_one(int year, int day) {

}

int run_year(int year) {

}

int compile_all() {

}

int main(int argc, char* argv[]) {
    

    switch (argc) {
        case 3:
            break;

        case 2:
            break;

        case 1:
            return run_all();
        
        default:
            printf("run one challenge        : %s [year] [day]\n", argv[0]);
            printf("run one year's challenges: %s [year]\n", argv[0]);
            printf("run all challenges       : %s\n", argv[0]);

            return -1;
    }
    printf("WHAT?: escaped switch statement somehow?\n");
    return -2; // how?
}