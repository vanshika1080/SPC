/* Practical 9: Evaluate equations
   (i)   V = u + at
   (ii)  S = ut + 1/2 a t^2
   (iii) T = 2*a + sqrt(b) + 9*c
   (iv)  H = sqrt(b^2 + p^2)
   Compile with:  gcc Practical9.c -o p9 -lm */
#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, V, S;
    float b, c, T, p, H;

    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);
    V = u + a * t;
    S = u * t + 0.5f * a * t * t;
    printf("(i)  V = %.2f\n", V);
    printf("(ii) S = %.2f\n", S);

    printf("Enter a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);
    T = 2 * a + sqrt(b) + 9 * c;
    printf("(iii) T = %.2f\n", T);

    printf("Enter b and p: ");
    scanf("%f %f", &b, &p);
    H = sqrt(b * b + p * p);
    printf("(iv) H = %.2f\n", H);
    return 0;
}
