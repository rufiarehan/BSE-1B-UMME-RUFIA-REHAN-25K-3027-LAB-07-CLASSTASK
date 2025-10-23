#include <stdio.h>

int main() {
   int i=0, j=1, l, id[10];
   printf("\n enter 10 integers:");
   for(l=0; l<10; l++)
   {
   	scanf("%d", &id[l]);
   }
   while(l)
{
	if (j==10)
	{
		i=i+1;
		j=i+1;
		if(i==10)
		{
			break;
		}
		continue;
	}
	if (id[i] !=-1)
	if (id[i] ==id[j])
	{
		id[j]= -1;
	}
	
	j=j+1;
}
printf("\n updated array \n ");
for(i=0; i<10; i++)
{
	printf("%d \n", id[i]);
}
	    return 0;
}

