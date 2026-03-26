/*Question 3 : (a) Write a statement that declares an enumerated data type called months with the values jan, feb, mar, apr, may, jun, jul, aug, sep, oct, nov, dec
			(b) Define two variables m1 and m2 and assign them the values jan and mar respectively.
*/
#include<stdio.h>
enum months {jan, feb, mar, apr, may, jun, jul, aug, sep, oct, nov, dec};
int main()
{
	enum months m1,m2;
	m1=jan;
	m2=mar;
	printf("%d",m1);
	printf("%d",m2);
	return 0;
}