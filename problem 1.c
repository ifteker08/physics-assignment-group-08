#include <stdio.h>
#include <math.h>
int main()
{
    double wavelength_nm;
    double theta_deg;
    double theta_rad;
    double order_of_maxima;
    double distance_between_slits_um;
    double distance_between_slits_nm;

    printf("Enter a wavelenth in nm(380-750):");
    scanf("%lf",& wavelength_nm) ;

    if(380>wavelength_nm || wavelength_nm>750)
    {
        printf("Out of range.Please enter a valid number\n");

    return 0;
    }

    printf("Enter the distance between slits in um(d):\n ");
    scanf("%lf",& distance_between_slits_um );

    printf("Enter the theta in deg:\n");
    scanf("%lf",& theta_deg);

   theta_rad = theta_deg * (3.14159265/180);

   distance_between_slits_nm = (distance_between_slits_um * 1000);

    order_of_maxima = (distance_between_slits_nm * sin(theta_rad))/wavelength_nm;

   printf("%.0f-th order maxima\n",order_of_maxima);

return 0;
}





