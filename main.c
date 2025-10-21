#include <stdio.h>
#include "mylib.h"

int main()
{
        int num;
        int value;
        int choice;

        do{

        printf("\n====Menu====\n");

        printf("1.Check Armstrong number\n");
        printf("2.Check Adams Number\n");
        printf("3.Check Prime Palindrome Number\n");
        printf("4.Exit\n");
        printf("Enter your choice:");
        scanf("%d",&choice);

        if(choice==4){
            printf("Exiting");
            break;
        }

        printf("Enter a number:");
        scanf("%d",&num);

        switch(choice){
        case 1:
            if(armstrong(num)==1){
                printf("%d is an Armstrong number\n",num);
            }
            else{
                printf("%d is not an Armstrong number\n",num);

            }
            break;
        case 2:
            if(adamsNum(num)==1){
                printf("%d is Adams number\n",num);
            }
            else{
                printf("%d is not Adams number\n",num);
            }
            break;
        case 3:
            if(primepalindrome(num)==1){
                printf("%d is a prime palindrome number\n",num);
            }
            else{
                printf("%d is not prime palindrome number\n",num);
            }
            break;
        default:
            printf("invalid input");
        }


        }while(choice!=4);



        return 0;
}
