#include <stdio.h>
int i=0,j=0;
void cat (char *str1,char *str2){
    while (str1[i]!='\0'){
        i++;
    }
    while(str2[j]!='\0'){
        str1[i]=str2[j];
        i++;
        j++;

    }
    str1[i]='\0';
    printf ("%s",str1);
}
int main(){
    char str1[]="pritesh";
    char str2[] ="devaliya";
    cat (str1,str2);
    return 0;
}