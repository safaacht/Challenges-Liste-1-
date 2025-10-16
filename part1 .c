#include<stdio.h>
#define max 30

int T[6]={2,4,-5,9,-1,3};

int s=0,S=0;

int somme(){
    int i;
    for ( i = 0; i <6 ; i++)
    {
       if(T[i]<0)  S=S+T[i];
    }
    return S;
}
int Somme(){
    int i;
    for ( i = 0; i <6 ; i++)
    {
       if(T[i]<0)  s=s+T[i];
    }
    return s;
}
int main(){
    printf("la somme des positifs est:%d",s);
    printf("la somme des negatifs est:%d",S);
    return 0;
    
}