#include<stdio.h>
int pelidrom();
int pelidrom(int n){
    int rev=0,temp=n;
    if(n>0){
        while(n>0){
           rev=rev*10+n%10;
           n/=10;
        }
    }
    if(rev==temp){
        printf("The number is a palindrome\n");
    }
    else{
        printf("The number is not a palindrome\n");
    }
};
int main()
{
int n;
printf("Enter a number: ");
scanf("%d",&n);
pelidrom(n);
return 0;
}