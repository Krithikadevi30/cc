#include<stdio.h>
#include<string.h>

int main(){
    int age;
    char nation[50];

    printf("enter nationality:");
    scanf("%s",&nation);

    printf("enter your age:");
    scanf("%d",&age);
    

    if(stricmp(nation,"Indian")==0 && age>=18){
        printf("eligible to vote !! heeheehee");

    }
    else{
        printf("go and study!! haahaahaaa");
    }

    return 0;
}