#include<stdio.h>
#include<math.h>
int armstrong(int);
int armstrong(int n){
    int sum=0,temp=n;
    int digit=0;
    do{
        digit++;
        temp/=10;
    }while(temp>0);
printf("The number of digits in %d is: %d\n",n,digit);
temp=n;
    for(int i=0;i<digit;i++){
        sum+=pow(temp%10,digit);
        temp/=10;
    }

    printf("The sum of the digits raised to the power of %d is: %d\n",digit,sum);

    
    if(sum==n){
        printf("The number is an Armstrong number\n");
    }
    else{
        printf("The number is not an Armstrong number\n");
    }
    return 0;
}

int main()
{
int n;
printf("Enter a number: ");
scanf("%d",&n);
armstrong(n);
return 0;
}