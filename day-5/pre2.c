#include <stdio.h>
int main()
{
    const float hra = 10.0;
    const float da = 5.0;
    const float ta = 8.0;
    float basesalary,hraa,daa,taa,grossalary;
    printf("give me a base_salary");
    scanf("%f",&basesalary);
    hraa=(basesalary*hra)/ 100;
    daa=(basesalary*da)/ 100;
    taa=(basesalary*ta)/ 100;
    grossalary= basesalary+hraa+daa+taa;
    printf("%f\n",basesalary);
    printf("%f\n",hra);
    printf("%f\n",da);
    printf("%f\n",ta);
    printf("%f\n",grossalary);

    return 0;
}