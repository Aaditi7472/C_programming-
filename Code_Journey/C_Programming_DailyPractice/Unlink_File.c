#include<stdio.h>
#include<unistd.h> 
#include<fcntl.h> 

int main()
{
    int ret = 0;

    ret = unlink("Demo.txt");

    if(ret == -1)
    {
        printf("Unable to delete the file\n");
        return -1;
    }
    else
    {
        printf("File gets successfully deleted\n");
    }

    return 0;
}

// demo text file gets deleted from file_io folder which was creatd by create_io folder.
// how to install linux on virtual box on windows how i download ubuntu  io file