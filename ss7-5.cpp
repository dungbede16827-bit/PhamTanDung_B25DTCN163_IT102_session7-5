#include <stdio.h>
int main () {
	int n,copy_number,sum=0,char_number;
	printf ("nhap so nguyen n : ");
	scanf("%d",&n);
	
	copy_number = n;
	
	while (n!=0) {
		char_number =n%10; // lay cs cuoi 
		sum += char_number * char_number* char_number;
		n/=10; 
}
	if (copy_number == sum) {
		printf ("la so armstrong");
	} else {
		printf ("khong la so armstrong");
	}
		
	return 0; 
	
	
	
}
