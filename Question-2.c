#include <stdio.h>
int main ()
{
	int number, sum=0;
	printf("Enter any integer\n");
	scanf("%d",&number);
	while(number!=0){
		sum+= number%10;
		number/=10;
	}
	printf("the sum of the indiviual digits is %d\n",sum);
	return 0;
}
