#include <stdio.h>
#include<unistd.h>
#include <stdlib.h>
#include<string.h>

int max = 3939 ; // maks jmlh file csv setelah dihapus headernya jumlahnya 3939  .
struct file{    //struct untuk menyimpan data dari file csv
	char location [50];
	char city [50];
	char price [20];
	char rooms [5];
	char bathrooms[5];
	char carparks[5];
	char type [10];
	char furnish [14];
};

void swap(struct file *a, struct file *b){ // bubble sort untuk menukar bagian array 
    struct file temp = *a;
    *a = *b;
    *b = temp;
}
// case 1
void displayData(int rows,struct file arr[]){ // passing jumlah rows yg diinput dan array dari struct 
	FILE* fptr;
	fptr = fopen("file.csv","r"); // buka file
		if (fptr == NULL){ 
			printf("Cannot open file \n"); 
        	exit(-1); // kalau tdk bisa buka dia keluar dengan penanda -1 (error)
		}else{
			int i = 0; 
			while(!feof(fptr)){ //loop dari array ke 0 sampai end of file untuk menyimpan data dari file csv
				fscanf(fptr,"%[^,],%[^,],%[^,],%[^,],%[^,],%[^,],%[^,],%s",&arr[i].location,&arr[i].city,&arr[i].price,&arr[i].rooms,&arr[i].bathrooms,&arr[i].carparks,&arr[i].type,&arr[i].furnish);
			i++;
			}
		}
		// print header
        printf("%-29s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n","Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");        
		for(int a = 0; a<rows; a++){ // loop untuk print data mulai dari array ke 0 sampai array ke rows yang diinput
			printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",arr[a].location,arr[a].city,arr[a].price,arr[a].rooms,arr[a].bathrooms,arr[a].carparks,arr[a].type,arr[a].furnish); 
		}		          	
fclose(fptr); // tutup file
} 

// CASE 2 
void search(struct file arr[]){ // void untuk mencari data
	char column [20]; // declare elemen yang dibutuhkan untuk input
	char find [30];
	int found = 0; // penanda ditemukan atau tidak ,inisialisasi  0 sebagai false dan 1 sebagai true 
	FILE *fptr; 
    fptr = fopen("file.csv", "r"); //buka file csv
    if (fptr == NULL) {
        printf("Cannot open file \n");
        exit(-1); // jika error dia keluar dengan tanda error (exit(-1))
    }else{
		for(int i = 0; i<max; i++){ //loop dari array 0 sampai max array dari file csv yaitu 3939
	fscanf(fptr, "%[^,],%[^,],%[^,],%[^,],%[^,],%[^,],%[^,],%s\n",arr[i].location,arr[i].city,arr[i].price,arr[i].rooms,arr[i].bathrooms,arr[i].carparks,arr[i].type,arr[i].furnish);
			   i++;	
			}
		}
		printf("Choose column: ");
    	scanf("%s", column);getchar();
    	// location    
    	if(strcmp(column,"Location")==0){ // jika input sama dia masuk ke pertanyaan berikutnya
    	printf("What data do you want to find? ");
    	scanf("%s", find);getchar();
    	
    	found = 0; // double check bahwa datanya blm ditemukan 
    	printf("Details of data :\n");
    	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish"); // print headernya dulu sblm ke loop
    	for (int i = 0; i < max; i++) { //loop dari array 0 sampai max file csv
    		
    	if(strcmp(find, arr[i].location)==0){ // cek apabila selama loop dia menemukan yang sama dengan input dari variable find dari user.
            found = 1; 
            printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",arr[i].location,	arr[i].city,arr[i].price,arr[i].rooms,arr[i].bathrooms,arr[i].carparks,arr[i].type,arr[i].furnish);
		}        // apabila ketemu dia ngeprint 
    }
    if(found == 1){
    printf("Data found !\n");
	}else{
	printf("Data not found !\n"); 
	}    	    	
}	
// berlaku untuk semua kondisi else if... // city
else if(strcmp(column,"City")==0){
    	printf("What data do you want to find? ");
    	scanf("%s", find);getchar();
    	
    	found = 0;
    	printf("Details of data :\n");
    	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n","Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
    	for (int i = 0; i < max; i++){	
    	if(strcmp(find, arr[i].city)==0){
            found = 1; // Data found
            printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",arr[i].location,arr[i].city,arr[i].price,arr[i].rooms,arr[i].bathrooms,arr[i].carparks,arr[i].type,arr[i].furnish);
		}    
    }
    if(found == 1){
    printf("Data found !\n");
	}else{
		printf("Data not found !\n");
	}    	   	
}		
	//price		
	else if(strcmp(column,"Price")==0){
    	printf("What data do you want to find? ");
    	scanf("%s", find);getchar();
	
    	found = 0;
    	printf("Details of data :\n");
    	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n","Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
    	for (int i = 0; i < max; i++) {		
    	if(strcmp(find, arr[i].price)==0){
            found = 1; // Data found
            printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",arr[i].location,	arr[i].city,arr[i].price,arr[i].rooms,arr[i].bathrooms,arr[i].carparks,arr[i].type,arr[i].furnish);
		}   
    }
    if(found == 1){
    printf("Data found !\n");
	}else{
		printf("Data not found !\n");
	}    	    	
}
	
		else if(strcmp(column,"Rooms")==0){
    	printf("What data do you want to find? ");
    	scanf("%s", find);getchar();
    	
    	found = 0;
    	printf("Details of data :\n");
    	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n","Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
    	for (int i = 0; i < max; i++) {
    		
    	if(strcmp(find, arr[i].rooms)==0){
            found = 1; // Data found
            printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",arr[i].location,	arr[i].city,arr[i].price,arr[i].rooms,arr[i].bathrooms,arr[i].carparks,arr[i].type,arr[i].furnish);
		}   
    }
    if(found == 1){
    printf("Data found !\n");
	}else{
		printf("Data not found !\n");
	}    	
    	
}
		//bathroom	
		else if(strcmp(column,"Bathroom")==0){
    	printf("What data do you want to find? ");
    	scanf("%s", find);getchar();
    	
    	found = 0;
    	printf("Details of data :\n");
    	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n","Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
    	for (int i = 0; i < max; i++) {
    		
    	if(strcmp(find, arr[i].bathrooms)==0){
            found = 1; // Data found
            printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
                   arr[i].location,arr[i].city,arr[i].price,arr[i].rooms,arr[i].bathrooms,arr[i].carparks,arr[i].type,arr[i].furnish);
	    }
    }
    if(found == 1){
    printf("Data found !\n");
	}else{
		printf("Data not found !\n");
	}    	
    	
}
		//carpark
			else if(strcmp(column,"Carpark")==0){
    	printf("What data do you want to find? ");
    	scanf("%s", find);getchar();
    	
    	found = 0;
    	printf("Details of data :\n");
    	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n","Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
    	for (int i = 0; i < max; i++) {
    		
    	if(strcmp(find, arr[i].carparks)==0){
            found = 1; // Data found
            printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",arr[i].location,	arr[i].city,arr[i].price,arr[i].rooms,arr[i].bathrooms,arr[i].carparks,arr[i].type,arr[i].furnish);
		}     
    }
    if(found == 1){
    printf("Data found !\n");
	}else{
		printf("Data not found !\n");
	}    	
    	
}
		//type
			else if(strcmp(column,"Type")==0){
    	printf("What data do you want to find? ");
    	scanf("%s", find);getchar();
    	
    	found = 0;
    	printf("Details of data :\n");
    	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n","Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
    	for (int i = 0; i < max; i++) {
    		
    	if(strcmp(find, arr[i].type)==0){
            found = 1; // Data found
            printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",arr[i].location,	arr[i].city,arr[i].price,arr[i].rooms,arr[i].bathrooms,arr[i].carparks,arr[i].type,arr[i].furnish);
		}       
    }
    if(found == 1){
    printf("Data found !\n");
	}else{
		printf("Data not found !\n");
	}    	
    	
}
		//furnish 
		else if(strcmp(column,"Furnish")==0){
    	printf("What data do you want to find? ");
    	scanf("%s", find);getchar();    	
    	found = 0;
    	printf("Details of data :\n");
    	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
    	for (int i = 0; i < max; i++) {  		
    	if(strcmp(find, arr[i].furnish)==0){
            found = 1; // Data found
            printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",arr[i].location,arr[i].city,arr[i].price,arr[i].rooms,arr[i].bathrooms,arr[i].carparks,arr[i].type,arr[i].furnish);
		}
    }
    if(found == 1){
    printf("Data found !\n");
	}else{
		printf("Data not found !\n");
	}    	   	
}		
		else{ // else dari location input column , apabila tdk memenuhi kondisi diatas 
	printf("Data not found ! \n");
}	
		fclose(fptr); // tutup file
	}

//case 3
void sortData(struct file arr[]){ // void untuk sort data 
		char column [20];
		char sort [5];
		int found = 0; //inisialisasi variabel yang dibutuhkan 
	FILE *fptr;
    fptr = fopen("file.csv", "r"); // buka file
    if (fptr == NULL) {
        printf("Cannot open file \n");
        exit(-1); // apabila tdk bisa buka file dia akan exit
    }else{
		for(int i = 0; i<max; i++){ //loop untuk membaca dan menyimpan data dari array ke 0 sampai max dari file csv
	fscanf(fptr, "%[^,],%[^,],%[^,],%[^,],%[^,],%[^,],%[^,],%s\n",arr[i].location,arr[i].city,arr[i].price,arr[i].rooms,arr[i].bathrooms,arr[i].carparks,arr[i].type,arr[i].furnish);
			   
		}
}
		printf("Choose column: "); //input column
    	scanf("%s", column);getchar();

    	if(strcmp(column,"Location")==0){  //input location
    		printf("Sort ascending or descending (asc/dsc)?	");
    		scanf("%s", sort);getchar();
    		if(strcmp(sort,"asc")==0){ 			
     for (int i = max - 1; i > 0; i--) { // logic bubble sort ascending
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].location, arr[j + 1].location) > 0) {
                swap(&arr[j], &arr[j + 1]); // memanggil void swap dengan mengirim parameter anggota array j dan sebelahnya j untuk ditukar
            }
        }
    }
	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n", //print header 
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	for(int i = 0 ; i < 11 ; i++){ // print dari 0 sampai 10 untuk data yang telah disortir 
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",arr[i].location,arr[i].city,arr[i].price,arr[i].rooms,arr[i].bathrooms,arr[i].carparks,arr[i].type,arr[i].furnish);	
	}
			}else if(strcmp(sort,"dsc")==0){ //kondisi apabila input user adalah "dsc" di bagian sort 
    for (int i = max - 1; i > 0; i--) { //logic bubble sort tapi descending
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].location, arr[j + 1].location) < 0) {
                swap(&arr[j], &arr[j + 1]); //memanggil void swap untuk menukar angka
            }
        }
    }//print header
	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n","Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	for(int i = 0 ; i < 10 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",arr[i].location,	arr[i].city,arr[i].price,arr[i].rooms,arr[i].bathrooms,arr[i].carparks,arr[i].type,arr[i].furnish);	
	}
			}
		} 
		//kondisi lainnya , logicnya sama hingga line 519 
		if(strcmp(column,"City")==0){
    		printf("Sort ascending or descending (asc/dsc)?	");
    		scanf("%s", sort);getchar();
    		if(strcmp(sort,"asc")==0){ 			
     for (int i = max - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].city, arr[j + 1].city) > 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n","Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 11; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",arr[i].location,	arr[i].city,arr[i].price,arr[i].rooms,arr[i].bathrooms,arr[i].carparks,arr[i].type,arr[i].furnish);	
	}
			}else if(strcmp(sort,"dsc")==0){
    for (int i = max - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].city, arr[j + 1].city) < 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 10 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",arr[i].location,arr[i].city,arr[i].price,arr[i].rooms,arr[i].bathrooms,arr[i].carparks,arr[i].type,arr[i].furnish);	
	}
			}
		}
		
		if(strcmp(column,"Price")==0){
    		printf("Sort ascending or descending (asc/dsc)?	");
    		scanf("%s", sort);getchar();
    		if(strcmp(sort,"asc")==0){ 			
     for (int i = max - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].price, arr[j + 1].price) > 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n","Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 11 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",arr[i].location,	arr[i].city,arr[i].price,arr[i].rooms,arr[i].bathrooms,arr[i].carparks,arr[i].type,arr[i].furnish);	
	}
			}else if(strcmp(sort,"dsc")==0){
    for (int i = max - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].price, arr[j + 1].price) < 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n","Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 10 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",arr[i].location,	arr[i].city,arr[i].price,arr[i].rooms,arr[i].bathrooms,arr[i].carparks,arr[i].type,arr[i].furnish);	
	}
			}
		}
	
		if(strcmp(column,"Rooms")==0){
    		printf("Sort ascending or descending (asc/dsc)?	");
    		scanf("%s", sort);getchar();
    		if(strcmp(sort,"asc")==0){ 			
     for (int i = max - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].rooms, arr[j + 1].rooms) > 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }


	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n","Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 11 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",arr[i].location,arr[i].city,arr[i].price,arr[i].rooms,arr[i].bathrooms,arr[i].carparks,arr[i].type,arr[i].furnish);	
	}
			}else if(strcmp(sort,"dsc")==0){
    for (int i = max - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].rooms, arr[j + 1].rooms) < 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n","Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 10 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",arr[i].location,	arr[i].city,arr[i].price,arr[i].rooms,arr[i].bathrooms,arr[i].carparks,arr[i].type,arr[i].furnish);	
				}
			}
		}
		
			if(strcmp(column,"Bathroom")==0){
    		printf("Sort ascending or descending (asc/dsc)?	");
    		scanf("%s", sort);getchar();
    		if(strcmp(sort,"asc")==0){ 			
     for (int i = max - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].bathrooms, arr[j + 1].bathrooms) > 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }

printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n","Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 11 ; i++){ 
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",arr[i].location,	arr[i].city,arr[i].price,arr[i].rooms,arr[i].bathrooms,arr[i].carparks,arr[i].type,arr[i].furnish);	
	}
			}else if(strcmp(sort,"dsc")==0){
    for (int i = max - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].bathrooms, arr[j + 1].bathrooms) < 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 10 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",arr[i].location,	arr[i].city,arr[i].price,arr[i].rooms,arr[i].bathrooms,arr[i].carparks,arr[i].type,arr[i].furnish);	
	}
			}
		}
	
			if(strcmp(column,"Carparks")==0){
    		printf("Sort ascending or descending (asc/dsc)?	");
    		scanf("%s", sort);getchar();
    		if(strcmp(sort,"asc")==0){ 			
     for (int i = max - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].carparks, arr[j + 1].carparks) > 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }

	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n","Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 11 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",arr[i].location,	arr[i].city,arr[i].price,arr[i].rooms,arr[i].bathrooms,arr[i].carparks,arr[i].type,arr[i].furnish);	
	}
			}else if(strcmp(sort,"dsc")==0){
    for (int i = max - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].carparks, arr[j + 1].carparks) < 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n","Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 10 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",arr[i].location,	arr[i].city,arr[i].price,arr[i].rooms,arr[i].bathrooms,arr[i].carparks,arr[i].type,arr[i].furnish);	
	}
			}
		}
	
			if(strcmp(column,"Type")==0){
    		printf("Sort ascending or descending (asc/dsc)?	");
    		scanf("%s", sort);getchar();
    		if(strcmp(sort,"asc")==0){ 			
     for (int i = max - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].type, arr[j + 1].type) > 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }

	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n","Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 11 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",arr[i].location,	arr[i].city,arr[i].price,arr[i].rooms,arr[i].bathrooms,arr[i].carparks,arr[i].type,arr[i].furnish);	
	}
			}else if(strcmp(sort,"dsc")==0){
    for (int i = max - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].type, arr[j + 1].type) < 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n","Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 10 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",arr[i].location,	arr[i].city,arr[i].price,arr[i].rooms,arr[i].bathrooms,arr[i].carparks,arr[i].type,arr[i].furnish);	
	}
			}
		}
		
		if(strcmp(column,"Furnish")==0){
    	printf("Sort ascending or descending (asc/dsc)?	");    	
			scanf("%s", sort);getchar();
    		if(strcmp(sort,"asc")==0){ 			
     for (int i = max - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].furnish, arr[j + 1].furnish) > 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }

printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n","Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 11 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",arr[i].location,	arr[i].city,arr[i].price,arr[i].rooms,arr[i].bathrooms,arr[i].carparks,arr[i].type,arr[i].furnish);	
	}
			}else if(strcmp(sort,"dsc")==0){
    for (int i = max - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].furnish, arr[j + 1].furnish) < 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n","Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 10 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",arr[i].location,	arr[i].city,arr[i].price,arr[i].rooms,arr[i].bathrooms,arr[i].carparks,arr[i].type,arr[i].furnish);	
	}
			}
		}
}

void Export(struct file arr[]) { // void untuk export
	char output[50]; // inisialisasi untuk menampung input user
	printf("File name: ");
	scanf("%s", output);getchar(); //input
	strcat(output,".csv"); //menggabungkan string outpupt dan ".csv" sehingga file yang dibuat baru adalah csv
	
	FILE* fptr;
	fptr = fopen(output, "w"); //membuka file tapi write 
	printf("\n");
	if(fptr == NULL){
		printf("Failed to create new %s file", output); //apabila tidak bisa membuka file mengeluarkan prompt dan exit
		return;
	}else if(fptr != NULL){ 
		fprintf(fptr, "Location,City,Price,Rooms,Bathroom,Carparks,Type,Furnish\n");//print header 
		for(int i =0; i<max; i++){ //loop untuk print dalam file tersebut data data yang telah tersimpan dalam array dari struct
		fprintf(fptr,"%s,%s,%s,%s,%s,%s,%s,%s\n",arr[i].location,arr[i].city,arr[i].price,arr[i].rooms,arr[i].bathrooms,arr[i].carparks,arr[i].type,arr[i].furnish);
		}
		printf("Successfully to create new %s file", output); // prompt sukses
	}
	fclose(fptr); // tutup file
}

int main() {
	int rows,choice; //inisialisasi variable yang dibutuhkan 
    char column [12],sort[5];
   	struct file arr [3999]; 
   	
  	do{	
    printf("What do you want to do?\n1. Display data\n2. Search Data\n3. Sort Data\n4. Export Data\n5. Exit\n");
    printf("Your choice: "); 
    scanf("%d", &choice);    
    switch (choice) {
        case 1:{
            printf("Number of rows: ");
    		scanf("%d",&rows);getchar();
    		if(rows < 1){
    			printf("Rows cannot be a number below 1 number,please retry ..\n"); // warning prompt 
			}else{
				displayData(rows,arr); // memanggil void displayData untuk baca file dan print file. yang dipassing adalah input rows dan array struct nya
			}		
			break;
		}
        case 2:{
			search(arr);// void untuk mencari file, yang dipassing adalah array struct
			break;
		}
        case 3:{
        	sortData(arr); // void untuk menyortir file, yang dipasing adalah array struct        	
			break;
		}
        case 4:{
            Export(arr); // void dibuat untuk mengekspor file, yang dipassing adalah array struct	
			break;
		}
        case 5:{
        	printf("Exiting program ");
        	sleep(1);
        	printf(",thank you\n"); sleep(1);
        	printf("^");
        	sleep(1);
        	printf("_");
        	sleep(1);
        	printf("^\n"); //animations using pause
        	
        	return 0; //exit      	
			break;
		}
        default:
        	printf("Your choice is invalid. Please input the correct choice!\n"); 
            break;
    }
		printf("\n");
		printf("Press enter to continue..");
		getchar();
		system("cls"); // clearscreen untuk setiap memencet enter
	}while (choice != 5);
	
    return 0;
} 

