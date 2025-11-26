#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "func.h"

int main(int argc,char **argv) {
	if (argc%3!=0) // (файл,флаг,ключ, и по три аргумента типа: число знак число)
	{
		printf("Недостаточно аргументов\n");
		return -1;
	}
	int stat = 1;
	int intans = 0;
	int *ans = malloc(sizeof(int)*(argc-3)/3);
	if (ans == NULL)
	{
		printf("Нехватка памяти\n");
		return -2;
	}
	while (stat<=(argc-3))
	{
		if (isNum(argv[stat])==0 || isNum(argv[stat+2])==0)
		{
			return -1;
		}
		if (strlen(argv[stat+1])>2)
		{
			printf("Неверный оператор\n");
			return -1;
		}
		switch (argv[stat+1][0])
		{
			case '+':
				sum(&ans,atoi(argv[stat]),atoi(argv[stat+2]),intans);
				intans++;
				break;
			case '-':
				sub(&ans,atoi(argv[stat]),atoi(argv[stat+2]),intans);
				intans++;
				break;
			case '*':
				mul(&ans,atoi(argv[stat]),atoi(argv[stat+2]),intans);
				intans++;
				break;
			case '%':
				divi(&ans,atoi(argv[stat]),atoi(argv[stat+2]),intans);
				intans++;
				break;
			default:
				printf("Неверный оператор\n");
				stat=argc;
				return -1;
		}
		stat+=3;
	}
	if (strcmp(argv[argc-2],"-k")!=0)
	{
		printf("Неверный флаг\n");
		return -1;
	}
	if (isNum(argv[argc-1])==0)
	{
		printf("Неверный параметр дешифрования\n");
		return -1;
	}
	printans(ans,(argc-3)/3);
	deshef(ans,(argc-3)/3,atoi(argv[argc-1]));
	printres(ans,(argc-3)/3);
	free(ans);
	printf("\n");	
	return 0;
}
	
