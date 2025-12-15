#include<stdio.h>

int main() {
    int num = 10;
    float result = 0.0;
    char grade = 'A';
    
    if(num > 5) {
        result = num * 2.5;
        printf("Result calculated");
    } else {
        result = num / 2.0;
    }
    
    return 0;
}