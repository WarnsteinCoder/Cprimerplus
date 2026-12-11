#include <stdio.h>

int main()
{
    printf("输入要转换的英尺数：");
    double inch = 0.0;
    scanf("%lf", &inch);
    double cm = inch * 2.54;
    printf("%.2f英尺等于%.2f厘米\n", inch, cm);
    return 0;
}
