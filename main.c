#include <stdio.h>
#include <math.h>

int main()
{
    float a,b,c,discriminant,root1,root2;
    printf("enter the integer value:");
    scanf("%f%f%f",&a,&b,&c);

    discriminant=(b*b)-(4*a*c);

    if(discriminant>0){
        printf("the roots are real and distinct");
        root1=(-b+sqrt(discriminant))/(2*a);
        root2=(-b-sqrt(discriminant))/(2*a);
        printf("root 1=%2.f,root 1");
        printf("root 2=%2.f,root 2");
    }
    else if(discriminant==0){
        printf("the roots are real and equal");
        root1=-b/(2*a);
        printf("root 1=root 2=%2.f,root 1,root 2");
    }
    else{
        printf("roots are imaginary");
        float realpart=-b/(2*a);
        float imagpart=sqrt(-discriminant)/(2*a);
        printf("root 1=%2.f+%2.fi",realpart,imagpart);
        printf("root 2=%2.f-%2.fi",realpart,imagpart);
    }
    return 0;
}
