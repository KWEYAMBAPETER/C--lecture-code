#include <stdio.h>
int main(){
    int x;
    
    printf("Kindly enter any value of X:");
    scanf("%d", &x);
    int rem = x % 2;
 if(x >= 50 && x < 60){
        printf("You like big THINGS\n Kindly Enter a smaller value than 50\n");
        main();// we don't call the main function within itelf,we would actually use a loop under normal conditions
    }


    else if(rem ==0){//checking if the division leaves no remainder
        printf("You're a good mathematician with even numbers\n");
        printf("The remainder is %d", rem);
    }
    
    
    else{
        printf("You're good with ODD numbers\n");
        printf("The remainder is %d", rem);
    }
    return 0;
}