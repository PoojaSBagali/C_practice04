/*Question 1 : Write a function setbits(w,i,j,value) that sets the bits from i to j 
(inclusive) to given value (0 or 1). Assume w is an unsigned int (32-bits). 
Check the ranges to make sure i and j falls within the range 0-31 */

#include<stdio.h>
void setbits(unsigned int, int,int,int);
int main()
{
    unsigned int w;
    printf("enter the 32 bit number in 0xXXXXXXXX format:");
    scanf("%x",&w);
    int i=2;
    int j=4;
    int value;
    printf("Value to be changes to 0/1:");
    scanf("%d",&value);
    printf("%x %b %d\n",w,w,w);
    setbits(w,i,j,value);
    return 0;
}

void setbits(unsigned int w, int i,int j,int value)
{
    for(i;i<j;i++)
    {
        if(value)
            w|=(1<<i);
        else
            w&=~(1<<i);
    }
    printf("%x %b %d",w,w,w);
}