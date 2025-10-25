#include<stdio.h>
int main()
{
    float Attendence, Internal , Final;

    printf("Enter attendence percentage:");
    scanf("%f",&Attendence);
    printf("enter internal marks");
    scanf("%f",&Internal);
    printf("Enter final exam marks");
    scanf("%d",&Final);

    // CHECK ELIGIBILITY
    if (Attendence >= 75 && Internal >= 40 ){
        if (Final >= 90){
        printf("Grade A+");
        if (Attendence >= 90){
        	printf("Scholarship 100%%");
		}
	
	}
	else if(Final >= 80){
		printf("Grade A");
	if (Attendence >= 85){
		printf("Scholarship 50%%");
	}
	
       }
	else if(Final >= 70){
		printf("Grade B");
		printf("No Scholarship");
	}
	else if(Final >= 60){
		printf("Grade C");
		printf("No Scholarship");
	}
	else if(Final >= 50){
		printf("Grade D");
		printf("No Scholarship");
	}
	else{
		printf("Fail");
		printf("No Scholarship");
	}
       }
	else{
		printf("Not Eligible");
	}

      return 0;
}