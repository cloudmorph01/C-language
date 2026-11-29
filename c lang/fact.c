#include<stdio.h>
int main(){
    int fact;
    printf("Enter a number: ");
    scanf("%d", &fact);
    for(int i =fact-1;i>=1;i--){
        fact=fact*i;
    }
    printf("Factorial: %d", fact);
    return 0;
}
