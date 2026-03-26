#include<stdio.h>
#include<string.h>

int main(){
FILE *f;
char filename[100],word[50],temp[200];

printf("Enter the file name: ");
scanf("%s",filename);

printf("Enter the word to find: ");
scanf("%s",word);

f=fopen(filename,"r");

if(f==NULL)
{
  printf("Error\n");
  return 1;
}

int count=0;
int wordlen=strlen(word);

while(fgets(temp,sizeof(temp),f)!=NULL){
	for(int i=0;temp[i] != '\0';i++){
		int j=0;
		while (temp[i+j]==word[j]&&word[j]!='\0'){
			j++;
			}
	if(j==wordlen)
		count++;
	}
}

fclose(f);


if(count>0)
	printf("the word %s appears %d time in the file\n",word,count);
else
	printf("the word '%s' does not appears in the file\n",word);

return 0;

}