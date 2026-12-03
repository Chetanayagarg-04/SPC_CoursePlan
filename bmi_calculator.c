#include <stdio.h>
int main()
{
    float weight;
    printf("enter your weight in kg:\n");
    scanf("%f",&weight);

    float height;
    printf("enter your height in feet:\n");
    scanf("%f",&height);

    float bmi;
    bmi=weight/((height*0.3048)*(height*0.3048));
    printf("%f\n",bmi);

    if (bmi<18.5)
    {
        printf("you are under weight so start eating");
    }
    else if(bmi>=18.5 && bmi<25)
    {
        printf("you are in good weight");
    }
    else if(bmi>=25 && bmi<30)
    {
        printf("you are in over weight");
    }
    else
    {
        printf("you are obese");
    }
    return 0;
}
