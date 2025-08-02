#include <stdio.h>
#include <math.h>



int main()
{
    double theta_deg=45;
    double theta_rad;
    double ratio;

    theta_rad = theta_deg * (3.14159365 / 180);
    ratio = 1 / sin(theta_rad);

    printf("The ratio a/lambda for first minimum is: %.2f\n", ratio);

    return 0;
}

