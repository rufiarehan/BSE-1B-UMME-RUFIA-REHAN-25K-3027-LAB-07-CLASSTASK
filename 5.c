#include<stdio.h>
	int main()
	{
		int array[10];
		int i,max,min,difference;
			printf("\n Enter 10 integers: \n");
		for(i=0; i<10; i++)
		{
	
		scanf("%d", &array[i]);
		}
		max=array[0];
		min=array[0];
		for (i = 1; i < 10; i++) {
        if (array[i] > max)
        {
		
            max = array[i];
        }
        if (array[i] < min)
        {
		
		
            min = array[i];
    }
}
 difference = max - min;
   printf("\nLargest number = %d", max);
    printf("\nSmallest number = %d", min);
    
    printf("\nDifference= %d\n", difference);

		
		return 0;
	}

