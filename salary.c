#include<stdio.h>
int main()
{
	int salary;
	float HRA,DA;
	double grosssalary;
	scanf("%d",&salary);
	if(salary<=10000)
	{
	    HRA= 0.2*salary;
		DA=0.8*salary;//HRA=20%,DA=80%
	}
	else if(salary<=20000)
	{
	   HRA=0.25*salary;
	   DA=0.9*salary;	//HRA=25%,DA=90%;
	}
	else
	{
	HRA =0.3*salary;
	DA=0.95*salary;	//HRA=30%,DA=95%;
	}
	grosssalary=salary+HRA+DA;
	printf("%d\n",salary);
	printf("%.2f\n",HRA);
	printf("%.2f\n",DA);
	printf("%.2lf\n",grosssalary);
	return 0;
}
