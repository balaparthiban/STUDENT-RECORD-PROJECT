#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>
#include<ctype.h>
extern int x;

int main(void);
struct add
{
	int roll;
	float mark;
	char name[25];
	struct add *next;
};
extern struct add *hptr;

