#include "../include/func.h"

int main(int argc, char const *argv[])
{
    printf("This is main\n");
    void (*p[7])(void)={test1,test2,test3,test4,test5,test6,test7};
    for(int i=0;i<7;i++){
        p[i]();
    }
    return 0;
}
