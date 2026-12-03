#include <stdio.h>
#include <math.h>
#define PI 3.14159265

/* Origin O at the bottom left corner, x-axis along the base, y-axis along the left side.
   Shape = right triangle (160 x 160) - rectangle (60 x 20) - semicircle (r = 30). */

int main()
{
    double L, r, w, t;        /* dimensions in mm */
    /* According to the problem statement -- L = 160, r = 30, w = 60, t = 20 */

    printf("Enter the side of triangle: ");
    scanf("%lf", &L);
    printf("Enter radius of semicircle: ");
    scanf("%lf", &r);
    printf("Enter width of the retangle along hypotenuse: ");
    scanf("%lf", &w);
    printf("Enter height of the rectangle perpendicular to hypotenuse: ");
    scanf("%lf", &t);

    double s = sqrt(2.0);
    double d = 4 * r / (3 * PI);                   /* semicircle centroid from its diameter */
    double sg[3] = {1, -1, -1};                    /* Triangle, rectangle, semicircle; +1 = solid part, -1 = hole */
    double A[3], x[3], y[3], Ix[3], Iy[3];         /* A(Area), x(coordinate of centroid), y(coordinate of centroid) */
    double At = 0, Qx = 0, Qy = 0, IxO = 0, IyO = 0;
    /*At(Total Area), Qx(summation A.y), Qy(summation A.x), IxO(parallel axis theorum from x axis), IyO(theorum from y axis)*/
    double xbar, ybar, Ixc, Iyc;
    int i;

    /* Part 1: triangle */
    A[0]  = 0.5 * L * L;
    x[0]  = L / 3;
    y[0]  = L / 3;
    Ix[0] = L * L * L * L / 36;
    Iy[0] = Ix[0];

    /* Part 2: rectangle (tilted 45 deg) */
    A[1]  = w * t;
    x[1]  = L / 2 - (t / 2) / s;
    y[1]  = x[1];
    Ix[1] = (t * w * w * w / 12 + w * t * t * t / 12) / 2;
    Iy[1] = Ix[1];

    /* Part 3: semicircle (centre is t = 20 mm below the hypotenuse) */
    A[2]  = PI * r * r / 2;
    x[2]  = L / 2 - t / s - d / s;
    y[2]  = x[2];
    Ix[2] = PI * r * r * r * r / 8 - A[2] * d * d / 2;
    Iy[2] = Ix[2];

    /* Addition (parallel axis theorem used for x-axis and y-axis) */
    for (i = 0; i < 3; i++)
    {
        At  += sg[i] * A[i];
        Qx  += sg[i] * A[i] * y[i];
        Qy  += sg[i] * A[i] * x[i];
        IxO += sg[i] * (Ix[i] + A[i] * y[i] * y[i]);
        IyO += sg[i] * (Iy[i] + A[i] * x[i] * x[i]);
    }

    xbar = Qy / At;
    ybar = Qx / At;
    Ixc  = IxO - At * ybar * ybar;
    Iyc  = IyO - At * xbar * xbar;

    printf("Area                    A   = %.2f mm^2\n", At);
    printf("Centroid                xc  = %.2f mm, yc = %.2f mm\n", xbar, ybar);
    printf("About centroidal x      Ixc = %.4e mm^4\n", Ixc);
    printf("About centroidal y      Iyc = %.4e mm^4\n", Iyc);
    printf("About x-axis            Ix  = %.4e mm^4\n", IxO);
    printf("About y-axis            Iy  = %.4e mm^4\n", IyO);

    return 0;
}
