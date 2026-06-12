#include "struct.h"


void show(void);
void print(int,char*,float);

static struct add *ptr=NULL;
int x=1;
void add()
{
A:
	char op;
	int ch;
	do
	{
		short int check=0;
		struct add *temp=(struct add*)malloc(sizeof(struct add));
	
		printf("\nEnter the Student name : ");
		scanf(" %[^\n]s",temp->name);
		printf("\nEnter the mark : ");
B:		while(scanf("%f",&temp->mark)!=1)
		{
			printf("\nEnter the vaild mark : ");
			scanf("%*s");
			//while ((ch = getchar()) != '\n' && ch != EOF);
			goto B;
			
		}	
		
		check=temp->mark;
		if((check>100) | (check<0))
		{
			printf("\nMark Should be less than or equal to 100 !\n");
			printf("\n\nEnter the Vaild mark : ");
			goto B;
		}
		op=0;	
		temp->roll=x++;
		temp->next=NULL;
	
		if(hptr==0)
			hptr=temp;
		else
		{
			ptr=hptr;
			while(ptr->next!=0)
				ptr=ptr->next;
					
			ptr->next=temp;	
				
		}
	
		printf("\n\t\t\t\t\t\tNew Add Student\n\n");
		
		printf("\t\t\t+----------------------------------------------------------------+\n");
		printf("\t\t\t| RollNo\t| Name\t\t\t\t| Mark\t\t |\n");
		printf("\t\t\t+----------------------------------------------------------------+\n");
		
		print(temp->roll,temp->name,temp->mark);

		printf("\nDo u want add New student y or n : ");
		scanf("  %c",&op);
	}while(op=='y'||op=='Y');
	return;
}
void print(int roll,char*name,float mark)
{
	short int len=strlen(name);
	short int mk=mark;
	char j=0;
	if((mk>=10)&&(mk<=99))
		j=1;
	else if(mk==100)
		j=0;
	else
		j=2;

	printf("\t\t\t|%d",roll);//roll
	for(int i=0;i<14;i++)
		printf(" ");
	printf("|");

	printf("%s",name);//name
	for(int i=0;i<31-len;i++)
		printf(" ");
	printf("|");
	
	printf("%.2f",mark);//mark
	for(int i=0;i<10+j;i++)
		printf(" ");
	printf("|");
	
	printf("\n\t\t\t+");
	for(int i=0;i<64;i++)
		printf("-");
	printf("+\n");

}

