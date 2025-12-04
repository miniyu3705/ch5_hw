#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int i;
    int dice1, dice2;
    int sum;
    int freq[13] = { 0 };   

    srand(time(NULL));   

    
    for (i = 0; i < 36000; i++) {
        dice1 = rand() % 6 + 1;  
        dice2 = rand() % 6 + 1;   
        sum = dice1 + dice2;
        freq[sum]++;             
    }

   
    printf("點數\t次數\t機率\n");
    for (i = 2; i <= 12; i++) {
        printf("%d\t%d\t%.4f\n",
            i, freq[i], freq[i] / 36000.0);
    }

    return 0;
}
