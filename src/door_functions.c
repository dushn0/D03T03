#include <math.h>
#include <stdio.h>

double aniese(double x);
double bernuli(double x);
double hip(double x);

int main()
{
    double PI = 3.14159265358979323846;
    double x = -PI;
    double delta_x = PI / 21.0;
    double y_an, y_ber, y_hip;
    while (x <= PI)
    {
        printf("%.7f | ", x);
        y_an = aniese(x);
        printf("%.7f | ", y_an);
        y_ber = bernuli(x);
        if (y_ber == -1)
        {
            printf("- | ");
        }
        else
        {
            printf("%.7f | ", y_ber);
        }
        y_hip = hip(x);
        if (y_hip == 0)
        {
            printf("-");
        }
        else
        {
            printf("%.7f\n", y_hip);
        }
        x += delta_x;
    }
    return 0;
}

double aniese(double x) { return 1.0 / (1.0 + x * x); }

double bernuli(double x)
{
    double first_br, sec_br;
    first_br = 1.0 + 4.0 * (x * x);
    sec_br = sqrt(first_br) - (x * x) - 1;
    if ((first_br < 0) || (sec_br < 0))
    {
        return -1;
    }
    else
    {
        return sqrt(sec_br);
    }
}

double hip(double x)
{
    double DBL_MIN = 2.22507 * pow(10.0, -38);
    if ((sqrt(-DBL_MIN) < x) && (x < sqrt(DBL_MIN)))
    {
        return 0;
    }
    else
    {
        return 1.0 / (x * x);
    }
}