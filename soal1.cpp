#include <stdio.h>

double gradient(double a, double b, double c, double xp, double yp){
    return a*xp + b*yp + c;
}

void CheckPointPosition(double a, double b, double c, double xp, double yp){
    double value = gradient(a,b,c,xp,yp);

    if(value == 0){
        printf("On Line");
    }
    else if(value > 0){
        printf("Left");
    }
    else{
        printf("Right");
    }
}

int main(){
    double a,b,c,xp,yp;

    scanf("%lf %lf %lf %lf %lf",&a,&b,&c,&xp,&yp);

    CheckPointPosition(a,b,c,xp,yp);

    return 0;
}