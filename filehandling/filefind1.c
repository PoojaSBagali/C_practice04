/*
#include <stdio.h>
#include <string.h>

int main() {
    FILE *fp;
    char filename[100], word[50], temp[200];

    // Get file name
    printf("Enter file name: ");
    scanf("%s", filename);

    // Get search word
    printf("Enter word to search: ");
    scanf("%s", word);

    // Open file
    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: Cannot open file.\n");
        return 1;
    }

    int found = 0;

    // Read file line-by-line
    while (fgets(temp, sizeof(temp), fp) != NULL) {
        // Check if word exists in this line
        if (strstr(temp, word) != NULL) {
            found = 1;
            break;
        }
    }

    fclose(fp);

    if (found)
        printf("'%s' is FOUND in the file.\n", word);
    else
        printf("'%s' is NOT FOUND in the file.\n", word);

    return 0;
}
*/

/*
#include <stdio.h>
#include <string.h>

int main() {
    FILE *fp;
    char filename[100], word[50], temp[200];

    printf("Enter file name: ");
    scanf("%s", filename);

    printf("Enter word to search: ");
    scanf("%s", word);

    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: Cannot open file.\n");
        return 1;
    }

    int found = 0;
    int word_len = strlen(word);

    while (fgets(temp, sizeof(temp), fp) != NULL) {

        for (int i = 0; temp[i] != '\0'; i++) {
            int j = 0;

            // Match word with part of temp starting at index i
            while (temp[i + j] == word[j] && word[j] != '\0') {
                j++;
            }

            // If full word matched
            if (j == word_len) {
                found = 1;
                break;
            }
        }

        if (found)
            break;
    }

    fclose(fp);

    if (found)
        printf("'%s' is FOUND in the file.\n", word);
    else
        printf("'%s' is NOT FOUND in the file.\n", word);

    return 0;
}
*/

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