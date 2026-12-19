#include<stdio.h>

  const int


int main()
{
	int rainfall,crop;
	int crops_available;
	
	printf("\n=====================================\n");
	printf("FARMER PLAN");
	printf("\n======================================\n");
	
	printf("ENTER RAINFALL RECIEVED LAST WEEK: ");
	scanf("%dmm", &rainfall);
	 
	printf("CROPSAVAILABLE\n");
	printf("1-maize,2-beans,3-coffee,4-matooke:\n ");
	scanf("%d", &crop);
	
	if(rainfall>=0 && rainfall<=9)
	  printf("Too dry: donot plant.water young plants // weed the maize after three weeks");
	  
	else if (rainfall>=10 && rainfall<=24)
	     printf("Light rain plant only if u can water // mulch around the coffee");
	     
	else if (rainfall>=25 && rainfall<=60)
	     printf("Good rain plant now // beens must not stand in water.");
		 
	else if (rainfall>=61 && rainfall<=300)
	     printf("Heave rain wait and clear the drainage // remove extra matooke suckers");
		 
	
	else 
		printf("check rianfall and crops ensure are whole numbers// INVALID INPUT");	     
	  
	
	
	return 0;
}


#
