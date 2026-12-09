#include<stdio.h>
#include<unistd.h> // universal standard file , creat include in this header file.
#include<fcntl.h> // file control header file ,  creat include in this header file.

//#include<io.h>   // 100% platform specific it will not work on every platform
// #include<stdlib.h>

int main()
{
    int fd = 0;     // fd = file descriptor

    fd = creat("Hello.txt",0777);

    if(fd == -1)   // if file fails to create then it returns -1 that is failure and if creates it create.
    {
        printf("unable to create the file\n");

        return -1;
    }
    else
    {
        printf("file gets created with fd : %d\n", fd);
    }
    return 0;
}

//the linux programming interface. you can search system call on browser with man page ex. creat man page.