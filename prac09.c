#include<stdio.h>
#include<math.h>
int main() {

    int u, a, t;
    scanf("%d %d %d", &u, &a, &t);

    int v = u + a * t;
    printf("value of v is %d\n", v);

    double s = (u * t) +  (a * 0.5 * pow(t, 2));
    printf("value of s is %.3lf\n", s);

    int b, c;
    scanf("%d %d", &b, &c);

    double T = (2 *a) + sqrt(b) + (9 * c);
    printf("value of T is %.2lf\n", T);

    int p;
    scanf("%d", &p);

    int H = sqrt(pow(a, 2) + pow(p,2));
    printf("value of H is %d\n", H);
}