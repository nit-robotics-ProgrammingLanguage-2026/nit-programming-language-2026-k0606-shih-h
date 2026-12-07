#include <stdio.h>

int main(void)
{
    const double g = 3.71;
    double ylimit;

    if (scanf("%lf", &ylimit) != 1)
    {
        return 1;
    }

    if (ylimit < 0.0)
    {
        printf("NG");
        return 0;
    }

    double v = 0.0;
    double y = 0.0;

    for (int step = 0; ; step++)
    {
        double t = step * 0.1;
        v = g * t;
        y = g * t * t / 2.0;

        if (y >= ylimit)
        {
            printf("%.3f", v);
            break;
        }
    }

    return 0;
}