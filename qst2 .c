#include<stdio.h>
#define max 30

int T[6]={2,4,-5,9,-1,3};

int main() {
    int i,j,milieu,temp;
    milieu=(T[0]+T[5])/2;
    for ( i = 0; i < milieu; i++)
    {
        for ( j = 5; j < milieu; j--)
        {
            temp=T[i];
            T[i]=T[j];
            T[j]=temp;
        }
       
    } 
    printf("tableu inverse:");
    for ( i = 0; i < 6; i++)
    {
       printf("%d",T[i]);
    }
    return 0;
    
}