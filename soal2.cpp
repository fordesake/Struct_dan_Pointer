#include <stdio.h>
#include <math.h>

double distance(double cx, double cy, double px, double py) {
    return sqrt((px - cx)*(px - cx) + (py - cy)*(py - cy));
}

void CheckPointInCircle(double cx, double cy, double r, double px, double py) {
    double d = distance(cx, cy, px, py);

    if (d == r) {
        printf("On Circle");
    }
    else if (d < r) {
        printf("Inside");
    }
    else {
        printf("Outside");
    }
}

int main() {
    double cx, cy, r, px, py;

    scanf("%lf %lf %lf %lf %lf", &cx, &cy, &r, &px, &py);

    CheckPointInCircle(cx, cy, r, px, py);

    return 0;
}