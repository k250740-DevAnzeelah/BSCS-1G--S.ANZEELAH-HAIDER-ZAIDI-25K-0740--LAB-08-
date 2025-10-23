#include<stdio.h>
int main(){
	int a;
	
	//Taking input from the user 
	printf("Enter the number: ");
	scanf("%d", &a);
	
	int i, j;
	for (i = 1; i<=a; i++) {
		printf ("%4d:" , i );
		
		for (j = 1; j<=a; j++) {
		printf ("%4d" , i*j );	
	}
	printf("\n");
}
	return 0;
}
	
