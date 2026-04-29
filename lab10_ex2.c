#include <stdio.h>
#include <string.h>

// Функція для дозапису рядка в кінець файлу
void appendStringToFile(const char *fileName, const char *text) {
    FILE *f;

    // Відкриваємо файл у режимі 'a' (append) для додавання в кінець 
    f = fopen(fileName, "at");

    // Перевірка, чи вдалося відкрити файл [cite: 63, 64]
    if (f == NULL) {
        printf("Помилка: не вдалося відкрити файл %s\n", fileName);
        return;
    }

    // Записуємо рядок у файл [cite: 125, 134]
    fputs(text, f);
    
    // Додаємо символ нового рядка, щоб наступні записи були з нового рядка [cite: 133]
    fputs("\n", f);

    // Закриваємо файл для збереження змін [cite: 65, 183]
    fclose(f);
    
    printf("Рядок успішно додано в кінець файлу.\n");
}

int main() {
    char fileName[] = "test.txt";
    char myString[100];

    printf("Введіть рядок для дозапису: ");
    fgets(myString, 100, stdin);
    
    // Видаляємо символ '\n', який додає fgets, щоб уникнути подвійних переносів [cite: 95, 98]
    myString[strcspn(myString, "\n")] = '\0';

    // Виклик розробленої функції
    appendStringToFile(fileName, myString);

    return 0;
}