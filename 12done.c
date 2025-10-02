#include<stdio.h>
int main()
{
    int peachnum = 1, eatnumi,i = 9;  //eatnumi is eaten peaches of the ith day
    for (eatnumi = 1;i >= 1;i = i-1)
        {
            eatnumi = (eatnumi+1)*2;
            if(i == 1) 
                break;
            printf("the remaining number of %dth day is %d\n",i,eatnumi);
        }
    printf("the whole number of peach is %d\n",eatnumi);
    return 0;
}