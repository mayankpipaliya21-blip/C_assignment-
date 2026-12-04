#include<stdio.h>
int main()
{
int n,i;
char A = 'A';
printf("enter the value of n=");
scanf("%d",&n);

for(i=0;i<n;i++){
    
  for(int j=0;j<=i;j++){
    printf("%c",A);
  }
  A++;
  printf("\n");
}
return 0;
}