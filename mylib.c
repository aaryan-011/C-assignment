#include<mylib.h>

// To reverse a num--
int reverseDigit(int num){
    int remainder;
    int result=0;

    while(num>0){
        remainder=num%10;
        num = num/10;
        result = result*10+remainder;
    }
        return result;
}


// To find if a number is armstrong number or not.
int armstrong(int num){
    int count;
    int num2 = num;
    int remainder;

    int result =0;
    while(num>0){
        num = num/10;
        count++;}

    num = num2;

    while(num>0){
        remainder = num%10;
        num = num/10;
        int numPow=1;
        for(int i=0;i<count;i++){
            numPow = numPow*remainder;
        }
        result = result+numPow;
    }

    if(result == num2){
        return 1;
    }

    else{
        return 0;
    }
    }

//----Adams Number----
int adamsNum(int num){
    int revNum=reverseDigit(num);

    int revSq = revNum*revNum;
    int numSq = num*num;
    int revNumSq;

    revNumSq = reverseDigit(revSq);

    if(revNumSq==numSq){
        return 1;
    }
    else{
        return 0;
    }

}


//Prime number

int primepalindrome(int num){
    int i;
    int check=0;
    for(i=2;i<num;i++){
        if(num%i==0){
            check = check+1;
        }
        else{
            check= check+0;
        }
    }
    if(check>0){

        return 0;
    }
    else{
            if(num==reverseDigit(num)){
        return 1;}
            else{
                return 0;
            }
    }

}

