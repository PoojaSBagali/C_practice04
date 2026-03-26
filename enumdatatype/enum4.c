/*Question 4 : Write a statement that declares an enumerated data type called colour with the values pink, red, green, and blue. Give these four names the integer values 33, 45, 58 and 78.*/

#include<stdio.h>
enum colour {pink=33,red=45,green=58,blue=78};

int main()
{
	enum colour c;
	printf("pink:%d\n",pink);
	printf("red:%d\n",red);
	printf("green:%d\n",green);
	printf("blue:%d\n",blue);
	return 0;
}

