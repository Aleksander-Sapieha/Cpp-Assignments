#include "main.hpp"

void Add(int a,int b, int &result){
    int sum = a + b;
    result = sum;
}

void Factorial(int a, int &result){
    int f = 1;
    for(int i = 1; i <= a; ++i){
        f *= i;
    }
    result = f;
}

void Swap(int &a, int &b){
    int c = a;
    a = b;
    b = c;
}