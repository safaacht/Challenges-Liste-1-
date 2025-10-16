#include<stdio.h>
#define max 30
int main(){
    int i,k=0;
     int T[max],N[max];
    printf("Rempli le tableau:\n");
    for ( i = 0; i < 6; i++)
    {
        printf("T[%d]=",i);
        scanf("%d",&T[i]);
    }

    for ( i = 0; i < 6; i++)
    {
        if (T[i]==T[i+1])
        {
           T[i]=N[i]; 
           k++;
        }  
    }
    printf("les nombres repetée sont :%d\n",N[i]);
    return 0;
    
}