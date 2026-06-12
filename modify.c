#include"struct.h"

void roll_modify(void);
void name_modify(void);
void list(struct add*);
void pf(int,char*,float);
void roll_check(void);
void lower(unsigned char *);
char op=0;
int check,i=0;
int arr[10];

void modify()
{

	printf("\n\t\t\t\t+------------------------------------------------+\n");

	printf("\t\t\t\t| Enter which record to search for modification\t |"
			"\n\t\t\t\t| R/r :  To search Rollno\t\t\t |"
			"\n\t\t\t\t| N/n : To search Name\t\t\t\t |"
			"\n\t\t\t\t| B/b : Back to main menu\t\t\t |");

	printf("\n\t\t\t\t+------------------------------------------------+\n");

	printf("\nEnter Your Choice : ");
	scanf(" %c",&op);

	switch(op)
	{
		case 'r' :
		case 'R' :
			roll_modify();
			break;
		case 'N' :
		case 'n' :
			name_modify();
			break;
		case 'b' :
		case 'B' :
			main();
			break;
		default:
			printf("\ninvalid option\n");
			modify();
			break;

	}
}
void roll_modify()
{
	unsigned int roll;
	struct add *ptr=hptr;

	printf("\nEnter the Roll number : ");
	scanf("%d",&roll);

	printf("\n\t\t\t+----------------------------------------------------------------+\n");
	printf("\t\t\t| RollNo\t| Name\t\t\t\t| Mark\t\t |\n");
	printf("\t\t\t+----------------------------------------------------------------+\n");

	while(ptr)
	{

		if(ptr->roll==roll)
		{
			pf(ptr->roll,ptr->name,ptr->mark);
			break;
		}
		ptr=ptr->next;
	}
	if(ptr==0)
	{
		printf("\nNo data found\nDo u want Continue? y or n : ");
		scanf(" %c",&op);
		if(op=='y')
			modify();
		else
			return;
	}
	else
	{

		printf("\n\t\t\t\t+------------------------------------------------+\n");

		printf("\t\t\t\t| Enter which record to modification\t\t |"
				"\n\t\t\t\t| N/n :  Name\t\t\t\t\t |"
				"\n\t\t\t\t| P/p : Percentage\t\t\t\t |"
				"\n\t\t\t\t| B/b : Back to Main menu\t\t\t |");
		printf("\n\t\t\t\t+------------------------------------------------+\n");

		printf("\nEnter Your Choice:");
		scanf(" %c",&op);

		switch(op)
		{
			case 'N' :
			case 'n' :
				printf("\nEnter the new Name :");
				scanf("%s",ptr->name);
				list(ptr);
				return;
			case 'P' :
			case 'p' :
				printf("\nEnter the new Mark :");
B:				while(scanf("%f",&ptr->mark)!=1)
				{
					printf("\nEnter the vaild mark : ");
					scanf("%*s");
					//while ((ch = getchar()) != '\n' && ch != EOF);
					goto B;
				}	
				check=ptr->mark;
				if(((check)>100) | (check<0))
				{
					printf("\nMark Should be less than or equal to 100 !\n");
					printf("\n\nEnter the Vaild mark : ");
					goto B;
				}
				list(ptr);
				return;
			case 'B' :
			case 'b' :
				printf("\nBack to Main Menu\n");
				sleep(3);
				main();
				break;
			default:
				printf("\nWrong Value\n");
				break;
		}
	}
}
void list(struct add *ptr)
{
	printf("\n\t\t\t\t\t\tUpdated Student\n");

	printf("\n\t\t\t+----------------------------------------------------------------+\n");
	printf("\t\t\t| RollNo\t| Name\t\t\t\t| Mark\t\t |\n");
	printf("\t\t\t+----------------------------------------------------------------+\n");

	pf((ptr)->roll,(ptr)->name,(ptr)->mark);

	printf("\nDo u want Continue? y or n : ");
	scanf(" %c",&op);

	if(op=='y')
		modify();
	else
		return;

}
void name_modify()
{
	unsigned char name[20];
	struct add *ptr=hptr;
	char flag=0;
	unsigned char lower_data[20];
	unsigned char lower_name[20];
	printf("\nEnter the student Name: ");
	scanf("%s",name);

	printf("\n\t\t\t+----------------------------------------------------------------+\n");
	printf("\t\t\t| RollNo\t| Name\t\t\t\t| Mark\t\t |\n");
	printf("\t\t\t+----------------------------------------------------------------+\n");

	while(ptr)
	{
		strcpy(lower_data,ptr->name);
		strcpy(lower_name,name);

		lower(lower_data);
		lower(lower_name);
		
		if(((strcmp(lower_data,lower_name)==0)))
		{
			pf(ptr->roll,ptr->name,ptr->mark);
			arr[i++]=ptr->roll;
			flag=1;
		}
		ptr=ptr->next;
	}
	if(flag==1)
	{
		printf("\nDo u want to Modify? y or n : ");
		scanf(" %c",&op);
		if(op=='y')
			roll_check();
		else
			return;
	}
	else
	{
		printf("\n\t\t\t\t\tNo data found\nDo u want to continue? y or n : ");
		scanf(" %c",&op);
		if(op=='y')
			modify();
		else
			return;
	}
}
void roll_check()
{
	int j;
	unsigned int roll;
	struct add *ptr=hptr;

A:	printf("\nEnter the Roll number : ");
	scanf("%d",&roll);
	for(j=0;j<i;j++)
	{
		if(arr[j]==roll)
			break;
	}
	if(j>=i)
	{
		printf("\nAs per name list ,Given Rollno is not present try again? y or n\n");
		scanf(" %c",&op);
		if(op=='y')
		{
			sleep(1);
			goto A;
		}
		else
		{
			sleep(1);
			main();
		}
	}
	i=0;
	printf("\n\t\t\t+----------------------------------------------------------------+\n");
	printf("\t\t\t| RollNo\t| Name\t\t\t\t| Mark\t\t |\n");
	printf("\t\t\t+----------------------------------------------------------------+\n");

	while(ptr)
	{

		if(ptr->roll==roll)
		{
			pf(ptr->roll,ptr->name,ptr->mark);
			break;
		}
		ptr=ptr->next;
	}

	printf("\n\t\t\t\t+------------------------------------------------+\n");

	printf("\t\t\t\t| Enter which record to modification\t\t |"
			"\n\t\t\t\t| N/n :  Name\t\t\t\t\t |"
			"\n\t\t\t\t| P/p : Percentage\t\t\t\t |"
			"\n\t\t\t\t| B/b : Back to Main menu\t\t\t |");
	printf("\n\t\t\t\t+------------------------------------------------+\n");

	printf("\nEnter Your Choice:");
	scanf(" %c",&op);

	switch(op)
	{
		case 'N' :
		case 'n' :
			printf("\nEnter the new Name :");
			scanf("%s",ptr->name);
			list(ptr);
			return;
		case 'P' :
		case 'p' :
			printf("\nEnter the new Mark :");
B:				while(scanf("%f",&ptr->mark)!=1)
				{
					printf("\nEnter the vaild mark : ");
					scanf("%*s");
					//while ((ch = getchar()) != '\n' && ch != EOF);
					goto B;
				}	
				check=ptr->mark;
				if(((check)>100) | (check<0))
				{
					printf("\nMark Should be less than or equal to 100 !\n");
					printf("\n\nEnter the Vaild mark : ");
					goto B;
				}
				list(ptr);
				return;
		case 'B' :
		case 'b' :
				printf("\nBack to Main Menu\n");
				sleep(3);
				main();
				break;
		default:
				printf("\nWrong Value\n");
				break;
	}

}
void lower(unsigned char *str)
{
    for (int i = 0; str[i] != '\0'; i++) 
    {
        str[i] = tolower((unsigned char)str[i]);
    }
}

