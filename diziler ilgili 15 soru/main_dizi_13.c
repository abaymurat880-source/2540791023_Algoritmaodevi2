#include <stdio.h>

int main()
{
    int sayilar[3];
    int i,f,j;
    i = 0;
    
    for(i = 0; i < 3; i++)
    {
        printf("Sayıyı giriniz: ");
        scanf("%d",&sayilar[i]);
    }
    
     for(i = 2; i >= 0 ;i--)
    {
        f = 1;
        for(j = sayilar[i]; j > 0; j--)
        {
            f *= j;
        }
        printf("%d sayısının faktöriyeli = %d\n",sayilar[i],f);
    }

    return 0;
}