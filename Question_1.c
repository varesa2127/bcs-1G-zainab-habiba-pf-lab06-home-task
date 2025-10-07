#include <stdio.h>
int main ()
{
	int number , OG_number , reversed_number=0 ,remainder;
	printf("Enter any number\n");
	scanf("%d",&number);
	OG_number=number;
	
	while(number!=0){
		remainder=number%10;
		reversed_number= reversed_number*10 + remainder;
		number /=10;
	}
	if (OG_number==reversed_number){
	 printf("%d is a palindrome number.\n",OG_number);}
    else{
	
        printf("%d is not a palindrome number.\n", OG_number);

    return 0;
}
	}
	
		
			

