#include<stdio.h>
int main()
{
	char name[20];
	int word_count=0,i;
	gets(name);
	for(i=0;name[i]!=0;i++)
	{
		if(name[i]==' ')
		word_count++;
	}
	printf("the no of words given :%d",word_count+1);
	return 0;
}
