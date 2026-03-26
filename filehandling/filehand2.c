/*
Question 2 : Write a program to read & write data in a text file:
		(a)Read below data-
			EmpId	Name	Sales
			1	Monica	23
			2	Vignesh	56
			3	Krishnan 46
			4	Mani	67
		(b)Find the student with highest marks
		(c)Save the output to output.txt:		
			//output.txt - append mode
			9-2-2022
			Highest sales was made by Vignesh.
			Vignesh has sold 56 units
			10-2-2022
			Highest sales was made by Krishnan.
			Krishnan has sold 56 units
*/

#include<stdio.h>
#include<time.h>

struct employee{
    int empid;
    char name[100];
    int sales;
};

int main()
{
    FILE *f;
    struct employee e[4];
    int highest,found=0;   
    f=fopen("record2.txt","r");
    if(f==NULL){
        puts("Cannot open file");
        return 0;
    }
    printf("EmpId Name Sales\n");
    for(int i=0;i<4;i++){
		fscanf(f,"%d %s %d\n",&e[i].empid,e[i].name,&e[i].sales);
                printf("%d %s %d\n",e[i].empid,e[i].name,e[i].sales);
		}
   fclose(f);
   
    f=fopen("output2.txt","a");

    time_t t;
    time(&t);
    struct tm *dt = localtime(&t);
    fprintf(f, "%02d-%02d-%04d\n",
            dt->tm_mday,
            dt->tm_mon + 1,
            dt->tm_year + 1900);

    highest=e[0].sales;
    for(int i=0;i<4;i++)
    {
        if(e[i].sales > highest)
        {
            highest=e[i].sales;
            found=i;
        }
    }
    
    fprintf(f,"Highest scorer is %s\n",e[found].name);
    fprintf(f,"%s has sold %d units\n",e[found].name,e[found].sales);
    
    
    fclose(f);

    printf("Output is generated in the output.txt with append mode\n");

    return 0;
}