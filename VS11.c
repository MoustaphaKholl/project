#include<stdio.h>
int main(){
        int x,n;
     float moy,moy1;
    do{
    printf("Veuillez entrer le nombre d entiers positifs a saisir:");
    scanf("%d",&n);
    }while(n<0);
    for(int i=0;i<n;i++){
        do{
            puts("veuillez saisir un entier negatif:");
        scanf("%d",&x);
        }while(x>0);



   }

 return 0;
}


