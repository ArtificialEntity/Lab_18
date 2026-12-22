# Домашние задание к работе номер 18
## Условие Задачи

## 1. Алгоритм и блок-схема
### Алгоритм:
1. Начало
2. Объявляем переменные размеров массивов:
- **sizea = 10 + rand() % 41** - размерность массива A;
- **sizeb = 10 + rand() % 41** - размерность массива B;
- **sizec = 10 + rand() % 41** - размерность массива C;
- **sized = 0** - размерность массива D;
3. Объявляем динамические массивы:
- ****double* a = (double*)malloc(sizea * sizeof(double))** - массив A;
- ****double* b = (double*)malloc(sizeb * sizeof(double))** - массив B;
- ****double* c = (double*)malloc(sizec * sizeof(double))** - массив C;
4. Через условие проводим проверку на то, пусти ли массивы или нет;
5. Объявляем первые функции:
- **full_elements(a, sizea)** - функция заполнения массива A;
- **full_elements(b, sizeb)** - функция заполнения массива B;
- **full_elements(c, sizec)** - функция заполнения массива C;
6. Через условие проводим проверку на то, равен ли массив 0 или же его размер равен 0;
7. Объявляем вторые функции:
- **put_elements(a, sizea)** - Функция вывода массива A;
- **put_elements(b, sizeb)** - Функция вывода массива B;
- **put_elements(c, sizec)** - Функция вывода массива C;
8. Освобождаем память от массивов через free();
9. Приравниваем массивы к NULL (пустоте);
10. Конец.
### Блок-схемы:
## Полностью программа
![diagram](https://github.com/ArtificialEntity/Lab_18/blob/main/Lab_18_Diagram.png)
## Функция input_employee(Employee* staff, int size_choice)
![diagram1](https://github.com/ArtificialEntity/Lab_18/blob/main/Lab_18_Diagram_1.png)
## Функция birthday_search(Employee* staff, int size_choice)
![diagram2](https://github.com/ArtificialEntity/Lab_18/blob/main/Lab_18_Diagram_2.png)
## 2. Реализация программы
```﻿c
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <stdlib.h>

#define MAX 50

typedef struct bd
{
	int day;
	int month;
	int year;
} BD;

typedef struct employee
{
	char surname[MAX];
	char name[MAX];
	char lastname[MAX];
	char status[MAX];
	double allowance;
	BD birthdate;
} Employee;

void input_employee(Employee* staff, int size_choice);
void birthday_search(Employee* staff, int size_choice);

int main()
{
	setlocale(LC_ALL, "RUS");

    system("chcp 1251");

    int size_choice;

    scanf("%d", &size_choice);

    if (size_choice > 10 || size_choice < 5)
    {
        puts("Неправильный диапозон.");

        return 1;
    }

	Employee* staff = (Employee*)malloc(size_choice * sizeof(Employee));

    input_employee(staff, size_choice);

    printf("\n=== Все сотрудники ===\n");
    printf("%-15s %-12s %-15s %-15s %-10s %-12s\n", "Фамилия", "Имя", "Отчество", "Должность", "Зарплата", "Дата рожд.");
    printf("----------------------------------------------------------------------------------------\n");

    for (int i = 0; i < size_choice; i++)
    {
        printf("%-15s %-12s %-15s %-15s %-10.2f %02d.%02d.%d\n",staff[i].surname,staff[i].name,staff[i].lastname,staff[i].status,staff[i].allowance,staff[i].birthdate.day,staff[i].birthdate.month,staff[i].birthdate.year);
    }

    birthday_search(staff, size_choice);

    free(staff);

    return 0;
}

void input_employee(Employee* staff, int size_choice)
{
    printf("=== Ввод данных о сотрудниках ===\n\n");
    for (int i = 0; i < size_choice; i++)
    {
        printf("--- Сотрудник №%d ---\n", i + 1);

        printf("Фамилия: ");
        scanf("%s", staff[i].surname);

        printf("Имя: ");
        scanf("%s", staff[i].name);

        printf("Отчество: ");
        scanf("%s", staff[i].lastname);

        printf("Должность: ");
        scanf("%s", staff[i].status);

        printf("Зарплата: ");
        scanf("%lf", &staff[i].allowance);

        printf("Дата рождения (день, месяц, год через пробел): ");
        scanf("%d %d %d", &staff[i].birthdate.day, &staff[i].birthdate.month, &staff[i].birthdate.year);

        printf("\n");
    }
}

void birthday_search(Employee* staff, int size_choice)
{
    int found = 0;

    for (int i = 0; i < size_choice; i++)
    {
        if (staff[i].birthdate.month == 5)
        {
            printf("%s %s %s — должность: %s, зарплата: %.2f, дата рождения: %02d.%02d.%d\n", staff[i].surname, staff[i].name, staff[i].lastname, staff[i].status, staff[i].allowance, staff[i].birthdate.day, staff[i].birthdate.month, staff[i].birthdate.year);
            found = 1;
        }
    }

    if (!found)
    {
        printf("Сотрудников, родившихся в мае, не найдено.\n");
    }
}
```
## 3. Результаты работы программы
```
Текущая кодовая страница: 1251
5
=== Ввод данных о сотрудниках ===

--- Сотрудник №1 ---
Фамилия: Коваленко
Имя: Вадим
Отчество: Валерьевич
Должность: Студент
Зарплата: 1000
Дата рождения (день, месяц, год через пробел): 09 02 2007

--- Сотрудник №2 ---
Фамилия: Литуновский
Имя: Максим
Отчество: Дмитриевич
Должность: Студент
Зарплата: 2000
Дата рождения (день, месяц, год через пробел): 15 05 2008

--- Сотрудник №3 ---
Фамилия: Калукцих
Имя: Григорий
Отчество: Игоревич
Должность: Студент
Зарплата: 3000
Дата рождения (день, месяц, год через пробел): 10 05 2005

--- Сотрудник №4 ---
Фамилия: Мануковский
Имя: Вячеслав
Отчество: Евгеньевич
Должность: Студент
Зарплата: 1500
Дата рождения (день, месяц, год через пробел): 12 12 2005

--- Сотрудник №5 ---
Фамилия: Джон
Имя: ФИТКБ
Отчество: ВГТУ
Должность: Доцент
Зарплата: 10000
Дата рождения (день, месяц, год через пробел): 22 12 2026


=== Все сотрудники ===
Фамилия         Имя          Отчество        Должность       Зарплата   Дата рожд.
----------------------------------------------------------------------------------------
Коваленко       Вадим        Валерьевич      Студент         1000,00    09.02.2007
Литуновский     Максим       Дмитриевич      Студент         2000,00    15.05.2008
Калукцих        Григорий     Игоревич        Студент         3000,00    10.05.2005
Мануковский     Вячеслав     Евгеньевич      Студент         1500,00    12.12.2005
Джон            ФИТКБ        ВГТУ            Доцент          10000,00   22.12.2026
Литуновский Максим Дмитриевич — должность: Студент, зарплата: 2000,00, дата рождения: 15.05.2008
Калукцих Григорий Игоревич — должность: Студент, зарплата: 3000,00, дата рождения: 10.05.2005
```
## 4. Информация о разработчике
Коваленко Вадим Валерьевич, бТИИ-261
