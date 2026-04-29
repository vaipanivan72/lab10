#include <stdio.h>

int main() {
    FILE *f, *g;
    int number;

    // Відкриваємо файл f для читання та g для запису
    f = fopen("f.txt", "rt");
    g = fopen("g.txt", "wt");

    // Перевірка на помилки відкриття
    if (f == NULL || g == NULL) {
        printf("Помилка при відкритті файлів.\n");
        return 1;
    }

    // Зчитуємо числа з файлу f до кінця файлу
    while (fscanf(f, "%d", &number) == 1) {
        // Перевірка на парність
        if (number % 2 == 0) {
            fprintf(g, "%d ", number); // Запис парного числа у файл g
        }
    }

    // Закриття файлів
    fclose(f);
    fclose(g);

    printf("Парні числа успішно переписані у файл g.txt\n");

    return 0;
}