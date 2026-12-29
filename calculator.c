#include <stdio.h>
#include <windows.h>
int main()
{
    SetConsoleOutputCP(65001);
    while (1)
    {
        double a, b;
        char op;
        printf("계산식 입력 (예: 3 + 4, 종료: q): ");
        if (scanf("%lf %c %lf", &a, &op, &b) != 3)
        {
            break; // 형식에 안 맞으면 종료
        }
        if (op == '+')
        {
            printf("%f\n", a + b);
        }
        else if (op == '-')
        {
            printf("%f\n", a - b);
        }
        else if (op == '%')
        {
            if ((int)b == 0)
            {
                printf("0으로 나눌 수 없습니다.\n");
            }
            else
            {
                printf("%d\n", (int)a % (int)b);
            }
        }
        else if (op == '*')
        {
            printf("%f\n", a * b);
        }
        else if (op == '/')
        {
            if (b == 0)
            {
                printf("0으로 나눌 수 없습니다.\n");
            }
            else
            {
                printf("%f\n", a / b);
            }
        }
        else
        {
            printf("잘못된 연산자입니다.\n");
        }
    }
    return 0;
}
