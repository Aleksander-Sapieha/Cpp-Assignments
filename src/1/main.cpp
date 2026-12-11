#include "main.hpp"


int Add(int *a, int *b){
    return *a + *b;
}

void AddVal(int *a, int *b, int *result){
    *result = *a + *b;
}

void Swap(int *a, int *b){
        int *c = nullptr;
        *c = *a;
        *a = *b;
        *b = *c;
}

void Factorial(int *a, int *result){
    int f = 1;
    for(int i = 1; i <= *a; ++i){
        f *= i;
    }
    *result = f;
}
