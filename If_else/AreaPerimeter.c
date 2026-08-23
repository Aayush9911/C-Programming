#include<stdio.h>
int main(){
    int l,b,Area,Perimeter;

printf("Enter valuse of length:");
scanf("%d",&l); 

printf("Enter valuse of breadth:");
scanf("%d",&b);

Area= l*b;

Perimeter= 2*(l+b);

if(Area>Perimeter){
    printf("Area is greater");
}

if(Perimeter>Area){
  printf("Perimeter is greater");  
}

if(Area==Perimeter){
    printf("Both are equal");
}
    return 0;
}