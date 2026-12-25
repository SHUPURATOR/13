#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

void del_first_letters(char* s) {
    char* q = s;
    for (char* p = s; *p; p++) {
      
        if (*p == ' ' || (p != s && *(p - 1) != ' '))
            *q = *p;
            q = q + 1;
    }
    *q = '\0';
}

int main(void) {
    setlocale(LC_ALL, "RUS");
    char name[50], line[200];

    printf("Введите ваше имя: ");
    scanf("%49s", name);
    printf("Привет , %s\n", name);


    if (name[0] && name[1]) {
        char t = name[0];
        name[0] = name[1];
        name[1] = t;
    }
    printf("После перестановки: Привет, %s\n", name);

    int c;
    while ((c = getchar()) != '\n' && c != EOF);

    printf("Введите строку: ");
    if (fgets(line, sizeof(line), stdin)) {
        printf("Было : %s", line);
        del_first_letters(line);
        printf("Стало: %s", line);
    }

    return 0;
}
