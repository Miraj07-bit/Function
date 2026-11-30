// print namaste if user is indian or print bonjour if user is french
#include <stdio.h>

void printfnamaste();
void printBonjour ();

int main()
{

    char ch;
    printf("Enter i for indian or Enter f for french:");
    scanf("%c",&ch);
    if(ch == 'i'){
        printfnamaste();
    }
    if(ch=='f'){
        printBonjour();
    }
    
   
}

void printfnamaste(){
    printf("Namaste\n");
}
void printBonjour(){
    printf("Bonjour");
}

