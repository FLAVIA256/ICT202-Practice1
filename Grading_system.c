#include<stdio.h>
int main(void)
{
	int marks;
	printf("ENTER MARKS: ");
	if(scanf("%d",&marks)!=1) {
		printf("Error: Invalid input!");
		return 1;
    }
    if(marks >= 80 && marks <= 100)
    	printf("GRADE: A");
    else if(marks >= 70 && marks <= 79)	
    	print("GRADE: B");
    else if(marks >= 60 && marks <= 69)	
    	print("GRADE: C");
    else if(marks >= 50 && marks <= 59)	
    	print("GRADE: D");
    else if(marks >= 0 && marks <= 49)	
    	print("GRADE: F");
    else
		printf("Invalid marks! Input marks between 0 and 100.");	
	return 0;
}
		

	

