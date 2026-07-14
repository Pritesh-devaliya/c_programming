#include<stdio.h>
 char str[20];
void strlengh(char str[]);
    int i;
int main (){
   
    printf ("enter the name:");
    fgets(str,sizeof(str),stdin);
    strlengh(str);
    return 0;
}
  void strlengh(char str[]){
    while(str[i]!='\0'){
        i++;
    }
    printf ("size is :%d",i);
    printf ("\n%zu",sizeof(str));
}