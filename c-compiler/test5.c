#include<stdio.h>
#include<string.h>

int main() {
    int counter = 0;
    float sum = 0.0;
    char letter = 'X';
    
    for(int k=1; k<=3; k++) {
        counter = counter + k;
        if(counter > 3) {
            sum = sum + counter * 1.5;
            printf("Processing");
        } else {
            sum = sum - 0.5;
        }
    }
    
    scanf("%d", &counter);
    
    return counter;
}