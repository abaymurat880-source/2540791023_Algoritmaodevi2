#include <stdio.h>

int main()
{
    int carpim[11]; 
    int sayi, i;

    printf("Sayıyı giriniz: ");
    scanf("%d",&sayi);

    for(i = 0; i < 10; i++)
    {
        carpim[i] = sayi * (i + 1);
    }

    for(i = 0; i < 10; i++)
    {
        printf("%d \n",carpim[i]);
    }


    return 0;
}