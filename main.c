#include <stdio.h>
#include <math.h>
#include <locale.h>

void variant11()
{
    int i;

    printf("\nВАРІАНТ 11\n");

    for (i = 10; i <= 22; i++)
    {
        printf("%d дюймів = %.2f см\n", i, i * 2.54);
    }
}

void variant18()
{
    int i;

    printf("\nВАРІАНТ 18\n");

    for (i = 2; i <= 20; i++)
    {
        printf("sin(%d) = %.6g\n", i, sin(i));
    }
}

void variant37()
{
    int n, i;
    double p = 1.0;

    printf("\nВАРІАНТ 37\n");
    printf("Введіть n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        p = p * (1.0 - 1.0 / (2 * i));
    }

    printf("Результат: %.6g\n", p);
}

void variant74()
{
    int n, i;
    double x, s = 1.0;
    double term = 1.0;

    printf("\nВАРІАНТ 74\n");
    printf("Введіть x: ");
    scanf("%lf", &x);
    printf("Введіть n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        term = term * x / i;
        s = s + term;
    }

    printf("Результат: %.6g\n", s);
}

void variant135()
{
    int x, y, z;
    int count = 0;

    printf("\nВАРІАНТ 135\n");

    for (x = 0; x <= 10; x++)
    {
        for (y = 0; y <= 10; y++)
        {
            for (z = 0; z <= 10; z++)
            {
                if (x + y + z == 10 && x + 2 * y + 5 * z == 27)
                {
                    printf("Монети по 1 грн: %d, по 2 грн: %d, по 5 грн: %d\n",
                           x, y, z);
                    count++;
                }
            }
        }
    }

    printf("Кількість варіантів: %d\n", count);
}

void variant226()
{
    double x;

    printf("\nВАРІАНТ 226\n");

    for (x = 0; x <= 6.28; x = x + 0.2)
    {
        printf("x = %.2f   F(x) = %.6g\n", x, 2 * cos(x) - 1);
    }
}

void variant73()
{
    int n, i;
    double s = 1.0;
    double term = 1.0;

    printf("\nВАРІАНТ 73\n");
    printf("Введіть n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        term = term / i;
        s = s + term;
    }

    printf("Результат: %.6g\n", s);
}

void variant242()
{
    double x;
    double f;

    printf("\nВАРІАНТ 242\n");

    for (x = 0; x <= 6.28; x = x + 0.2)
    {
        f = x * x * sin(x) * sin(x) + 1;
        printf("x = %.2f   F(x) = %.6g\n", x, f);
    }
}

void variant179()
{
    double first, current;
    int count = 1;

    printf("\nВАРІАНТ 179\n");
    printf("Введіть перше число: ");
    scanf("%lf", &first);

    printf("Введіть наступні числа (0 для завершення):\n");

    do
    {
        scanf("%lf", &current);

        if (current != 0 && current == first)
        {
            count++;
        }

    } while (current != 0 && current == first);

    printf("Кількість однакових чисел на початку послідовності: %d\n", count);
}

void variant170()
{
    double p, previous, current;
    int i;
    int found = 0;

    printf("\nВАРІАНТ 170\n");
    printf("Введіть p: ");
    scanf("%lf", &p);

    printf("Введіть 15 чисел у порядку зростання:\n");

    printf("Число 1: ");
    scanf("%lf", &previous);

    if (p <= previous)
    {
        printf("Чисел, менших за p, немає.\n");
        printf("p знаходиться перед першим елементом або дорівнює йому.\n");
        return;
    }

    for (i = 2; i <= 15; i++)
    {
        printf("Число %d: ", i);
        scanf("%lf", &current);

        if (previous < p)
        {
            printf("%.6g\n", previous);
        }

        if (previous <= p && p <= current)
        {
            printf("p знаходиться між %.6g та %.6g\n", previous, current);
            found = 1;
        }

        previous = current;
    }

    if (!found && p > previous)
    {
        printf("p більше за всі введені числа.\n");
    }
}

int main()
{
    setlocale(LC_ALL, "");

    variant11();
    variant18();
    variant37();
    variant74();
    variant135();
    variant226();
    variant73();
    variant242();
    variant179();
    variant170();

    return 0;
}
