#include <stdio.h>

int add(int a,int b)
{
    return a+b;
}

int main()
{
    //function in c first method
    int res=add(20,40);
    printf("%d\n",res);
    //second method
    printf("%d\n",add(40,69));
    return 0;
}
