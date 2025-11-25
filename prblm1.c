#include <stdio.h>

int main()
 {
    int array[] = {2, 4, 6, 8, 10}; 
    int size = sizeof(array) / sizeof(array[0]);  

    
    int isStrictEven = 1;  
    
    for (int i = 0; i < size; i++)
   {
        if (array[i] % 2 != 0)
	    { 
            isStrictEven = 0; 
            break;  
        }
    }

   
    if (isStrictEven) {
        printf("The array is a Strict Even Array.\n");
    } else {
        printf("The array is NOT a Strict Even Array.\n");
    }

    return 0;
}

