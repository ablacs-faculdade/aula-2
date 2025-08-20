#include <stdio.h>
#include <stdlib.h>
int main (){
    printf("Type a number between 0 and 10: ");
    int x, comparison;
    scanf("%d", &x);
    srand(time(0));
    int y = (rand()%10)+1;
    if (x>10){
        printf("You typed an invalid number");
    }else{
    printf("The random number is: %d\n",y);
        if (x == y){
        printf("Booya !");
    }
    else{ 
        printf("Too bad, try again");
    }
    }

    return 0;
}