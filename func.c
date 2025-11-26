#include <stdio.h>
#include <ctype.h>
#include <string.h>

int isNum(char *str) {
        int index = 0;
        if ((str[0]=='-' || str[0]=='+')&&(strlen(str)>1))
        {
                index++;
        }
        while (str[index]!='\0')
        {
                if (isdigit((unsigned char)str[index]))
                {
                        index++;
                        continue;
                }
                else 
                {
                        printf("На месте числа введен некоректный символ(вводи * в ковычках)\n");
			return 0;
                }
        }
        return 1;
}

void sum(int **ans,int arg1,int arg2,int intans) {
	(*ans)[intans] = arg1+arg2;
}

void sub(int **ans,int arg1,int arg2,int intans) {
        (*ans)[intans] = arg1-arg2;
}	

void mul(int **ans,int arg1,int arg2,int intans) {
        (*ans)[intans] = arg1*arg2;
}

void divi(int **ans,int arg1,int arg2,int intans) {
        (*ans)[intans] = arg1%arg2;
}

void printans(int *ans,int size) {
	for (int i = 0;i<size;i++)
	{
		printf("Ответ №%d: %d\n",i+1,ans[i]);
	}
}

void deshef(int *ans,int size,int par) {
	for (int i = 0;i<size;i++)
	{
		ans[i]=ans[i]-par;
	}
}

void printres(int *ans,int size) {
	printf("Результирующая строка: ");
	for (int i = 0;i<size;i++)
	{
		printf("%c",(char)ans[i]);
	}
} 
