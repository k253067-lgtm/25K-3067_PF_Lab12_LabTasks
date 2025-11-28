#include <stdio.h>
#include <stdlib.h>
int main(){
	int *sales;
	int n=0;
	printf("Enter number of days:\n");
	scanf("%d", &n);
	sales= (int *)malloc(n*sizeof(int));
	printf("Enter the sales data for each day:\n");
	for (int i=0; i<n; i++){
		scanf("%d", &sales[i]);
	}
	int total=0;
	for (int i=0; i<n; i++){
		total+=sales[i] ;
	}
	printf("Total Sales = %d\n", total);
	int choice=0;
	printf("Do you want to add more sales?[1=Yes, 0=No]:\n");
	scanf("%d", &choice);
	while (choice==1){
		int newn=0;
		printf("Enter new size of array:\n");
		scanf("%d", &newn);
		sales= (int *)realloc(sales, sizeof(int)*newn);
		printf("Enter the sales data for additional days :\n");
		for (int i=n; i<newn; i++){
			scanf("%d", &sales[i]);
		}
		total=0;
		for (int i=0; i<newn; i++){
			total+=sales[i] ;
		}
		printf("Total Sales = %d\n", total);
			
		
		
		
		printf("Do you want to add more sales?[1=Y, 0=N]:\n");
		scanf("%d", &choice);
	}
	free(sales);
	
	return 0;
}
