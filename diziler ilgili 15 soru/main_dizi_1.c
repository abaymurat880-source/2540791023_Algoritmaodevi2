/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int sayilar[5];
    sayilar[0] = 8;
    sayilar[1] = 15;
    sayilar[2] = 3;
    sayilar[3] = 32;
    sayilar[4] = 21;
    
    int tp = 0;
    tp = sayilar[0] + sayilar[3];
    printf("%d",tp);

    return 0;
}