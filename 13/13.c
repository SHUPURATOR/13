#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <locale.h>

void del_first_letters(char* s) {
    char* p = s, * q = s;
    while (*p) {
        if (*p == ' ') *q++ = ' ';
        else if (p != s && *(p - 1) != ' ') *q++ = *p;
        p++;
    }
    *q = '\0';
}

int main(void) {
    setlocale(LC_ALL, "RUS");
    char name[50], greeting[128], line[200];

    puts("Пожалуйста, введите ваше имя: ");
    scanf("%49s", name);
    strcpy(greeting, "Привет, ");
    strcat(greeting, name);
    puts(greeting);

    char t = *name;
    *name = *(name + 1);
    *(name + 1) = t;
    strcpy(greeting, "Привет, ");
    strcat(greeting, name);
    printf("После перестановки: %s\n", greeting);

    int c; while ((c = getchar()) != '\n' && c != EOF);
    printf("Введите строку: ");
    fgets(line, sizeof(line), stdin);
    printf("Было : %s", line);
    del_first_letters(line);
    printf("Стало: %s", line);

    return 0;
}