#include <stdio.h>
#include <stdlib.h>
int main (){
    printf("Type a number: ");
    int x, comparison;
    scanf("%d", &x);
    int y = rand();
    printf("The random number is: %d\n",y);
    if (x == y){
        comparison = 1;
    }
    else{ 
        comparison = 0;
    }
    switch (x)
    {
    case 1 :
        printf("Booya !");
        break;
    
    default:
        printf("Too bad, try again");
        break;
    }

    return 0;
}