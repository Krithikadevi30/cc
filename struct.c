#include<stdio.h>
#include<string.h>

union book{
    int no;
    char author[50];
    float price;
};

int main(){
    union book avengers;
    avengers.no =7;
    strcpy(avengers.author,"marvelstudio");
    avengers.price=345.33;

   
    printf("%s\n",avengers.author);

}