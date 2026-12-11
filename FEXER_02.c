#include <stdio.h>

int main(){

int i = 0;
int prev_Meter = 0;
int curr_Meter = 0;
int house_Hold = 0;
int consumption = 0;
double bill = 0;
double total = 0;
int count_Above = 0;





	printf("Enter number of households: ");
		scanf("%d", &house_Hold);
		
		if ( house_Hold <= 0 ){
			printf("Please enter number above 0");
		
		return 0;
		}
			for (i = 1; i <= house_Hold; i++){
				printf("Household: %d\n", i);
			
				printf("Please enter previous meter reading: ");
					scanf("%d", &prev_Meter);
					
				printf("Please enter current meter reading: ");
					scanf("%d", &curr_Meter);
					
				if( prev_Meter < 0 || curr_Meter <0 || curr_Meter < prev_Meter){
					
					printf("Invalid input please enter number above 0 and current meter must not be less than the previous meter");	   
					return 0;
				 }
				consumption = curr_Meter - prev_Meter;
				
					if (consumption <= 100){
						bill = consumption * 5;
					}
					else if (consumption <= 200){
						bill = 5 * 100 + (consumption - 100) * 7;
					}
					else{
						bill = 5 * 100 + 7 * 100 + (consumption - 200) * 10;
					}
					
					
				bill = bill + 50;
				total = total + bill ;
					 
				if ( bill > 1500){
				count_Above = count_Above + 1;
				
				}
				printf("Consumption (kWh): %d \n", consumption);
				printf("Total bill: %.2f\n", bill);
		
		}
		printf("Total amount billed: %d \n", total);
		printf("Households bills above PHP 1500: %d\n", count_Above);


return 0;
}

