#include<stdio.h>
int main(){
	
	int age,ticketPrice = 20000;
	printf("nhap tuoi cua hanh khach: ");
	scanf("%d",&age);
	if (age < 0 || age >100){
	
	printf("so tuoi khong hop le");
	}
	else if ( age < 6){
	ticketPrice = 0;
	}
	else if (age>=6 && age <= 18){
	ticketPrice = 	ticketPrice/2;
	printf("%d",ticketPrice);
	} 
	else if(age >= 19 && age <=60 ){
	ticketPrice = ticketPrice;	
	printf("%d",ticketPrice);
	}
	else if(age >60){
	ticketPrice = ticketPrice*0.7;	
	printf("%d",ticketPrice);
	}
	
	return 0;
	}
