#include <stdio.h>

int main()
{
    int sayilar[5];
    int i;
    
    for(i = 0; i < 5; i++)
    {
        sayilar[i] = i * i;
        printf("Sayiların karesi:[%d] %d \n",i,sayilar[i]);
    }
    return 0;
}