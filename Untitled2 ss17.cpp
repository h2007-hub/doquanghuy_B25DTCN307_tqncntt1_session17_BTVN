#include <stdio.h> 
#include <string.h> 

int main() { 
    int choice; 
	char str[100]; 
	
	printf("1. chuyen thanh chu hoa\n"); 
	printf("2. chuyen thanh chu thuong \n"); 
	printf("nhap lua chon: "); 
	scanf("%d, choice"); 
	getchar(); 
	
	printf("nhap chuoi: "); 
	fgets(str, sizeof(str), stdin); 
	str[strcspn(str, "\n")] = '\n'; 
	
	if (choice == 1) { 
	   for (int i = 0; str[i] != '\0'; i++) 
	       str[i] = tolower(str[i]);  
	}
	printf("chuoi chu thuong: %s\n", str); 
} 
else { 
    printf("lua chon khong hop le\n"); 
} 
   return 0; 
} 
