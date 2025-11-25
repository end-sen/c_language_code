#include<stdio.h>
int main()
{
	char colour_code;
	scanf("%c",&colour_code);
	switch(colour_code)
	{
		case 'V':
		case 'v':
			printf("Violet");
			break;
		case 'I':
		case 'i':
			printf("Indigo");
			break;
		case 'B':
		case 'b':
			printf("Blue");
			break;
		case 'G':
		case 'g':
			printf("Green");
			break;
		case 'Y':
		case 'y':
			printf("Yellow");
			break;
		case 'O':
		case 'o':
			printf("Orange");
			break;
		case 'R':
		case 'r':
			printf("Red");
			break;
		default:
			printf("enter valid colour code");
			break;
	}
	return 0;
}
