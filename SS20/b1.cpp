#include <stdio.h>
struct Studient {
	char name [100];
	int age ;
	char phoneNumber [20]; 
}; 
	int main (){
		struct Studient studient ={
			"MaiCongDoan",18, "0334485955" 
		}; 
		printf ("Ten cua sinh vien la %s\n",studient.name);
		printf ("Tuoi cua sinh vien la %d\n",studient.age);
		printf ("So dien thoai cua sinh vien la %s\n",studient.phoneNumber);
		
		
		
		return 0; 
	} 
	
	
	
