#include <stdio.h>

int main(void) {
    double media, n1, n2, n3, n4, n5;
    printf("Quais foram as suas cinco notas? ");
    scanf("%lf%lf%lf%lf%lf", &n1, &n2, &n3, &n4, &n5);

    media = (n1+n2+n3+n4+n5)/5.0;
    printf("Sua media foi: %0.2lf", media);
    return 0;
}