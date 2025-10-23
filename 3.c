#include<stdio.h>
int main()
{
	int marks, pass[10], fail[10];
	int passcount=0, failcount=0, passsum=0, failsum=0;
	int i,j;
	float average;
	for (i=0; i<10; i++)
	{
	printf("\n Enter marks :");
	scanf("%d", &marks);
	if (marks==-1)
	{
		break;
	}

	if (marks>=5 && marks<=10){
		pass[passcount++]=marks;
		passsum += marks;
	}
	if(marks>=0 && marks<5)
	{
		fail[failcount++]=marks;
		failsum += marks;
	
	}
}
printf("\n pass student marks:");
	for (j=0; j<passcount; j++)
	{
		printf("\n %d", pass[j]);
	
	}
	if (passcount>0){
		
	
		average= (float)passsum/passcount;
		printf("\n average: %.2f",average);
	}
	else{
		average=0;
	}
	printf("\n fail student marks:");
	for (j=0; j<failcount; j++)
	{
		printf("\n %d", fail[j]);
		
	}
	if (failcount>0){
		
	
		average= (float)failsum/failcount;
		printf("\n average : %.2f",average);
}
else{
	average=0;
}
	return 0;
}
