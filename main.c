#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>

#define N 10
#define M 100
#define MAXN 100

float obnul(float x);
float srednee(float *arr, int n);
double tabf(double x);
double sump(double *arr, int n);
double sumn(double *arr, int n);
int countp(double *arr, int n);
int countn(double *arr, int n);
int summezhdu(int *arr, int n);

int main()
{
    int choice, i;
    float A[N], B[N], temp, avg1;
    double masM[M], x, h, sp, sn, avgp;
    int cp, cn;
    int C[MAXN], n3, res3;

    setlocale(LC_ALL, ".UTF8");

    do
    {
        printf("\n===== ЛАБОРАТОРНАЯ РАБОТА №11 =====\n");
        printf("1 - Задание 1 (Преобразование массива)\n");
        printf("2 - Задание 2 (Массив значений функции)\n");
        printf("3 - Задание 3 (ДЗ: сумма между первым и последним полож.)\n");
        printf("0 - Выход\n");
        printf("Выберите задание: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("\nЗадание 1 (Вариант 3 - обнулить отрицательные):\n");
                for (i = 0; i < N; i++)
                {
                    printf("a[%d] = ", i + 1);
                    scanf("%f", &temp);
                    A[i] = temp;
                    B[i] = obnul(A[i]);
                }

                printf("\n| индекс | исходное значение | новое значение |\n");
                printf("---------------------------------------------\n");
                for (i = 0; i < N; i++)
                {
                    printf("| %6d | %17.2f | %14.2f |\n", i, A[i], B[i]);
                }
                avg1 = srednee(B, N);
                printf("Среднее арифметическое преобразованного массива: %.2f\n", avg1);
                break;

            case 2:
                printf("\nЗадание 2 (100 значений функции из ЛР 8, Вариант 3):\n");
                h = (2.2 - 0.2) / (M - 1);
                for (i = 0; i < M; i++)
                {
                    x = 0.2 + i * h;
                    masM[i] = tabf(x);
                }

                printf("Массив masM[%d]:\n", M);
                for (i = 0; i < M; i++)
                {
                    printf("%10.4lf", masM[i]);
                    if ((i + 1) % 5 == 0)
                    {
                        printf("\n");
                    }
                }

                sp = sump(masM, M);
                sn = sumn(masM, M);
                cp = countp(masM, M);
                cn = countn(masM, M);
                avgp = (cp > 0) ? (sp / cp) : 0.0;

                printf("\nИмя массива: masM; сумма полож.: %.4lf; сумма отриц.: %.4lf; кол-во полож.: %d; кол-во отриц.: %d; среднее полож.: %.4lf\n",
                    sp, sn, cp, cn, avgp);
                break;

            case 3:
                printf("\nЗадание 3 (ДЗ - сумма между первым и последним положительными):\n");
                printf("Введите размер массива n (1..%d): ", MAXN);
                scanf("%d", &n3);

                if (n3 < 1 || n3 > MAXN)
                {
                    printf("Ошибка: неверный размер массива\n");
                }
                else
                {
                    printf("Введите %d целых чисел:\n", n3);
                    for (i = 0; i < n3; i++)
                    {
                        scanf("%d", &C[i]);
                    }
                    res3 = summezhdu(C, n3);
                    printf("Сумма элементов между первым и последним положительными: %d\n", res3);
                }
                break;

            case 0:
                printf("Завершение работы.\n");
                break;

            default:
                printf("Ошибка: такого пункта меню нет.\n");
                break;
        }
    } while (choice != 0);
    return 0;
}

float obnul(float x)
{
    if (x < 0.0f)
    {
        return 0.0f;
    }
    return x;
}

float srednee(float *arr, int n)
{
    int i;
    float s;

    s = 0.0f;
    for (i = 0; i < n; i++)
    {
        s += arr[i];
    }
    return s / n;
}

double tabf(double x)
{
    return 1.8 * pow(x, 2) - sin(10.0 * x);
}

double sump(double *arr, int n)
{
    int i;
    double s;

    s = 0.0;
    for (i = 0; i < n; i++)
    {
        if (arr[i] > 0.0)
        {
            s += arr[i];
        }
    }
    return s;
}

double sumn(double *arr, int n)
{
    int i;
    double s;

    s = 0.0;
    for (i = 0; i < n; i++)
    {
        if (arr[i] < 0.0)
        {
            s += arr[i];
        }
    }
    return s;
}

int countp(double *arr, int n)
{
    int i, k;

    k = 0;
    for (i = 0; i < n; i++)
    {
        if (arr[i] > 0.0)
        {
            k++;
        }
    }
    return k;
}

int countn(double *arr, int n)
{
    int i, k;

    k = 0;
    for (i = 0; i < n; i++)
    {
        if (arr[i] < 0.0)
        {
            k++;
        }
    }
    return k;
}

int summezhdu(int *arr, int n)
{
    int i, first, last, s;

    first = -1;
    last = -1;
    for (i = 0; i < n; i++)
    {
        if (arr[i] > 0)
        {
            if (first == -1)
            {
                first = i;
            }
            last = i;
        }
    }

    if (first == -1 || first == last)
    {
        return 0;
    }

    s = 0;
    for (i = first + 1; i < last; i++)
    {
        s += arr[i];
    }
    return s;
}   