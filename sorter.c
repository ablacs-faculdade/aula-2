#include <stdio.h>
#include <stdlib.h>
int main (){
    printf("Type a number: ");
    int x;
    scanf("%d", &x);
    int y = rand();
    printf("The random number is: %d\n",y);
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