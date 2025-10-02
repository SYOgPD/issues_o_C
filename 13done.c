#include<stdio.h>
#include<math.h>
int main()
{
    double x, a ,x0 ;
    printf("Please input a: ");
    scanf("%lf",&a);
    x = 0.5*a;
    do {
        x0 = x;  // 保存旧值
        x = 0.5 * (x0 + a / x0);  // 计算新值
    } while(fabs(x-x0)>=1e-5);  // 直到收敛
    printf("the ans is %f",x);
    return 0;
}