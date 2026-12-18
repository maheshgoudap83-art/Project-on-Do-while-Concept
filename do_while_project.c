/*Write a program to generate a random number between 1 and 100 and ask the user to
guess it. Display too high, too low, or correct guess until the correct number is guessed

        ________Example______

Console :   Guess the number : 50
            Too High
            Guess the number : 20
            Too Low
            Guess the number : 35
            Correct Guess!

*/
#include <stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
{
    int guess;
    srand(time(NULL));
    int secret_number=rand()%100+1;
    //printf("%d\n",rand());
    //Random no is generated randly between
    //the highest range of integer that is 0 - 214748364
    printf("Guess Number between 1-100");
    do{
        printf("Enter Guess : \n");
        scanf("%d",&guess);
        if(guess<secret_number)
        {
            printf("Too Low!!\n");
        }
        else if(guess>secret_number)
        {
            printf("Too High!!\n");
        }
        else{
            printf("Congrulation!, Correct Guess");
        }

    return 0;
}
while(guess!=secret_number);
return 0;
}