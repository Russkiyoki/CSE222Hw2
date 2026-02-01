#include <stdio.h>
#include <string.h>
#include "list.h"
#include "print.h"

// Prints Name, Lat, Lon, and Pop of specific city
// takes in array head, and name to match / print info
void print(struct city *data, char name[50]) {
	struct city *temp = data->next;
	while(temp != NULL){
		if(strcmp(temp->name, name) == 0){
			printf("%s %lf %lf %d \n",
					temp->name,
					temp->lat,
					temp->lon,
					temp->pop);
			return;		
		}
	temp = temp->next;
	}
	printf("couldn't find city\n");

}

// Prints Name, Lat, Lon, and Pop of all cities in the DB
// takes in an array of city, and the size of the array
void printAll(struct city *data){
	struct city *temp = data->next;
	while(temp !=NULL){
		printf("%s %lf %lf %d \n",
				temp->name,
				temp->lat,
				temp->lon,
				temp->pop);
		temp = temp->next;
	}
	printf("\n");
}

// Prints help screen
void printHelp(){
	printf("Possible commands are: \n");
	printf(" You may type in a number to display info about a specific city \n");
	printf(" '?' which displays the help screen \n");
	printf(" '*' which displays info of all cities \n");
	printf(" You may also type in the name of a city, which will display \n");
	printf(" info about that city and also the name of the city closest\n");
}
