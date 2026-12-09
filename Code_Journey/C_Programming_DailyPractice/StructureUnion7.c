#include<stdio.h>

union Demo
{
   int i;
   char ch;

};

int main()
{
    union Demo dobj;

    dobj.i = 65;

    printf("%d\n", dobj.i);
    printf("%c\n", dobj.ch);
    
    return 0 ;
}   

// output comes as 97 and a because 97 is ascii value of a 
// output comes as 65 and A because 97 is ascii value of A (ascii : american standard code for information interchange)
