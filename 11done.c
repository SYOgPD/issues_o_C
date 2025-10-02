# include <stdio.h>
# define HEIGHT 100
//第i次落地后弹起高度为height
//总路程=sum 2*height 

int main()
    {
        double height = HEIGHT ,sum = HEIGHT, times = 1;
        for(;times <= 10;times++)
            {
                height = 0.5*height;    //height is heightmax after ith bounce
                if(times == 10)
                    break;    
//because we define height is height after ith bounce,and height after 10th bounce is not needed
                sum = sum + 2*height;
            }
        printf("the sum of distance is %f \n the distance after 10th bounce is %f",height,sum);
        return 0;
    }