#include<stdio.h>
#define max 30
int main(){
    int i,j,temp;
    int T[max];
    int n=0;
    printf("Rempli le tableau:\n");
    for ( i = 0; i < n; i++)
    {
        printft("T[%d]=",i);
        scanf("%d",&T[i]);
    }
    for ( i = 0; i < n-1; i++)
    {
        for ( j = i+1; j < n; j++)
        {
            if(T[i]>T[j]){
                temp=T[i];
                T[i]=T[j];
                T[j]=temp;    
            }
        }
        
    }
    for(i=0;i<n;i++){
        printf("%d",T[i]);
    }
    return 0;
}