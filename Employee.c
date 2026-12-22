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
