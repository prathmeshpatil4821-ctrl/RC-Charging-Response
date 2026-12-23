#include <stdio.h>
#include <math.h>

int main(void) {
    double v, r, c, t;
    if (scanf("%lf %lf %lf %lf", &v, &r, &c, &t) != 4 ||
        !isfinite(v) || !isfinite(r) || !isfinite(c) || !isfinite(t) ||
        v < 0 || v > 1000 || r < 1 || r > 1e9 ||
        c < 0.001 || c > 1e6 || t < 0 || t > 1e9) {
        puts("Invalid input");
        return 1;
    }
    double tau = r * c * 1e-6;
    double vc = -v * expm1(-t / tau);
    if (vc == 0.0) vc = 0.0;
    printf("Time constant: %.6f s\nCapacitor voltage: %.3f V\n", tau, vc);
    return 0;
}
