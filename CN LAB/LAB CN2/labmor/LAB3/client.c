#include<stdio.h>
int main()
{
    int sn;
    sn=socket(AFINET,SOCK_DGRAM,0);

    if(sn==-1)

    {
        printf("\n failure to create socket at server side");
        exit(0);
    }
    printf("\n socket at server side created succesfully");
    close(sn);
    return 0;
}