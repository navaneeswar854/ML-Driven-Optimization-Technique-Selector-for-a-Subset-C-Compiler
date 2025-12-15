#include<stdio.h>
#include<string.h>

int main() {
    int count;
    float average = 15.75;
    
    for(int i=1; i<=5; i++) {
        count = i * 2;
        if(count > 6) {
            printf("Count is high");
            for(int j=0; j<count; j++) {
                average = average + 1.5;
            }
        }
    }
    
    scanf("%d", &count);
    return 1;
}