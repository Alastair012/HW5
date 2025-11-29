#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int freq[13] = {0};   
    int d1, d2, sum;
    int i;

    srand(time(0));


    for (i = 0; i < 36000; i++)
    {
        d1 = rand() % 6 + 1;   
        d2 = rand() % 6 + 1;   
        sum = d1 + d2;
        freq[sum]++;        
    }

  
    printf("翴计\t瞷Ω计\n");
    for (i = 2; i <= 12; i++)
    {
        printf("%2d\t%5d\n", i, freq[i]);
    }


    printf("\n瞶阶 7 翴瞷Ω计莱┮ΤΩ计せだぇ\n");
    printf("36000 / 6 = 6000\n");
    printf("セ祘Αい 7 翴瞷Ω计 = %d\n", freq[7]);

    return 0;
}

