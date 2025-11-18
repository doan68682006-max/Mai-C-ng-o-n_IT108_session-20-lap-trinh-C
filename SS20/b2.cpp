#include <stdio.h>
#include <string.h>
struct Studient {
	char fullname [100];
	int age;
	char phoneNumber [20]; 
}; 
int main (){
	struct Studient sv ;
	 printf ("Nhap ten sv:");
	 fgets (sv.fullname, sizeof (sv. fullname ),stdin);
	 sv.fullname [strcspn(sv.fullname,"\n" )]='\0';
	 
	 printf ("Nhap tuoi cua sv :");
	 scanf ("%d",& sv.age);
	 getchar ();
	 
	 printf ("Nhap so dien thoai cua sv :");
	 fgets (sv.phoneNumber, sizeof (sv. phoneNumber),stdin); 
	 sv.phoneNumber  [strcspn(sv.phoneNumber,"\n" )]='\0';
	 printf ("Ten cua sv la %s\n",sv.fullname);
		printf ("Tuoi cua sv la %d\n",sv.age);
		printf ("So dien thoai cua sv la %s\n",sv.phoneNumber);
		return 0 ; 
} 
