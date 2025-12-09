#include <stdio.h>

int main()
{
    int sayilar[5];
    int i;

    for(i = 0; i < 5; i++)
    {
        printf("Sayıyı giriniz: ",i + 1);
        scanf("%d",&sayilar[i]);
    }

    printf("\nTek sayılar:\n");
    
    for(i = 0; i < 5; i++)
    {
        if(sayilar[i] % 2 == 1)  
        {
            printf("%d\n",sayilar[i]);
        }
    }


    return 0;
}