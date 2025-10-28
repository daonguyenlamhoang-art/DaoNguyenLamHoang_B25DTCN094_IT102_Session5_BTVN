#include<stdio.h>
int main(){
	int num_1;
	printf("nguoi dung nhap diem trung binh: ");
	scanf("%d",&num_1);
	if(num_1 >=8){
		printf("hoc luc gioi");
	}
	else if(num_1 >=6.5){
		printf("hoc luc kha");
	}
	else if(num_1 >=5){
		printf("hoc luc trung binh");
	}
	else if(num_1 <5){
		printf("hoc luc yeu");
	}
	return 0;
	
	}

	

