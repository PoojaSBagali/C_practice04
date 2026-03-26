/*
Question 1 : Write a program to read & write data in a text file:
		(a)Read below data-
			RollNo	Name	Marks
			1	Monica	23
			2	Vignesh	56
			3	Krishnan 46
			4	Mani	67
		(b)Find the student with highest marks
		(c)Save the output to output.txt:		
			Highest scorer is Vignesh.
			Vignesh has scored 56.
*/

#include<stdio.h>
struct student{
    int rollno;
    char name[100];
    int marks;
};

int main()
{
    FILE *f;
    struct student s[4]={{1,"Monica",23},{2,"Vignesh",56},{3,"Krishnan",46},{4,"Mani",67}};
    int highest,found=0;
    highest=s[0].marks;
    
    f=fopen("output.txt","w");
    
    fprintf(f,"Rollno   Name    Marks\n");
    for(int i=0;i<4;i++){
        fprintf(f,"%d      %s    %d\n",s[i].rollno,s[i].name,s[i].marks);
    }
    
    fclose(f);
    
    f=fopen("output.txt","r");
    if(f==NULL){
        puts("Cannot open file");
        return 0;
    }
    
    printf("Rollno   Name    Marks\n");
		for(int i=0;i<4;i++){
		fscanf(f,"%d %s %d\n",&s[0].rollno,s[0].name,&s[0].marks);
        printf("%d      %s    %d\n",s[i].rollno,s[i].name,s[i].marks);

		}
   fclose(f);
   
    f=fopen("output.txt","w");
    for(int i=0;i<4;i++)
    {
        if(s[i].marks > highest)
        {
            highest=s[i].marks;
            found=i;
        }
        else
            found=0;
    }
    
    
    fprintf(f,"Highest scorer is %s\n",s[found].name);
    fprintf(f,"%s has scored %d\n",s[found].name,s[found].marks);
    
    
    fclose(f);

    printf("Output is generated in the output.txt\n");
    printf("Highest scorer is %s\n",s[found].name);
    printf("%s has scored %d\n",s[found].name,s[found].marks);


    return 0;
}
