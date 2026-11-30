#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>
#include <ctype.h>

int first_task();
int homework();

int main() {

	system("chcp 1251");
	setlocale(LC_CTYPE, ".1251");

	/*first_task();*/
	homework();

	return 0;
}

int first_task() {
	char name[50], greeting[70];
	int count;

	puts("Пожалуйста, введите ваше имя: ");
	scanf("%49s", name);

	for (int i = 0; name[i] != '\0'; i++) {
		name[i] = toupper((unsigned char)name[i]);
	}
	strcpy(greeting, "Привет, ");
	strcat(greeting, name);
	count = 40 - strlen(greeting);
	for (int i = 0; i < count; i++) {
		strcat(greeting, "!");
	}
	puts(greeting);
	printf("%d", strlen(greeting));

	return 0;

}

int homework() {
	char str[200];
	int k = 0;

	puts("Пожалуйста, введите предложение: ");
	fgets(str, 200, stdin);

	size_t len = strlen(str);
	if (len > 0 && str[len - 1] == '\n') {
		str[len - 1] = '\0';
	}

	for (int i = 0; str[i] != '\0'; i++) {
		if (isupper((unsigned char)str[i])) k++;
	}
	printf("Число заглавных букв: %d\n", k);
	printf("%d", strlen(str));

	return 0;
}