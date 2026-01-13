#include<stdio.h>
#include<math.h>
#include<stdbool.h>
bool prime(int p){
               if(p<2) return false;
               for(int i=2;i<=sqrt(p);i++){
                              if(p%i==0) return false;
               }
               return true;
}
bool semiPrime(int num){
               for(int i=2;i<=sqrt(num);i++){
                              if(num%i==0){
                                             int num1=num/i;
                                             if(prime(num1) && prime(i)){
                                                            return true;
                                             }
                              }
               }
               return false;
}

int main(){
               int num;
               scanf("%d",&num);
               if(semiPrime(num)){
                              printf("the number is semiprime");
               }else printf("the number is not semiprime");
               return 0;


}