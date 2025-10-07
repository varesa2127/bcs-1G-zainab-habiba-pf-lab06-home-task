#include <stdio.h>
int main ()
{
	int number;
	int even=0;
    int odd=0;
    printf("Enter any 10 integer values\n");
    for(int i=0; i<10 ;i++) {
    	printf("Enter integer %d= ", i+1);
    	scanf("%d",&number);
    	if (number%2==0)
    	{
    	even++;
		}
		else
		odd++;
	}
	printf("number of even integers=%d\n",even);
	printf("number of odd integers = %d\n", odd);
	return 0;
}
    
    
	
