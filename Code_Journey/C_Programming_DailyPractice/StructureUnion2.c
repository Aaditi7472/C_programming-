#include<stdio.h>

#pragma pack(1)
union Demo
{
    int i;
    float f;
    double d;
};

int main()
{
   printf("%d\n",sizeof(union Demo));   //union gives largest datatype's size  

    return 0 ;
}