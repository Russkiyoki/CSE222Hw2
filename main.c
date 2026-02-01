// Elisey Voichishin 1/29/26 CSE222 HW2

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "list.h"
#include "print.h"

int main(int argc, char **argv){
	FILE *fptr;
	struct city *head = init();
	char buffer[128], name[50], tempbuff[128];
	double lat, lon;
	int pop;
	
	// default database to read
	if (argc ==1){
		fptr = fopen("/usr/local/data/cities2.dat", "r");
		if(fptr == NULL)
			return 1;
	}
	// Read user's desired file 
	else{
		fptr = fopen(argv[1], "r");
		if(fptr == NULL)
			return 1;
	}	


	while(fgets(buffer, sizeof(buffer), fptr)){
		buffer[strcspn(buffer, "\n")] = '\0';
		char *endptr;

		char *token = strtok(buffer, "|");
		if(token == NULL) continue;
		if(strlen(token) >=50) continue;
		strcpy(name, token);

		token = strtok(NULL, "|");
		if(token == NULL) continue;
		lat = strtod(token, &endptr);
		if(*endptr != '\0') continue;
		
		token = strtok(NULL, "|");
		if(token == NULL) continue;
		lon = strtod(token, &endptr);
		if(*endptr != '\0') continue;

		token = strtok(NULL, "|");
		if(token == NULL) continue;
		pop = strtol(token, &endptr, 10);
		if(*endptr != '\0') continue;

		addCity(head, name, lat, lon, pop);
		//printf("added another city");	
	}
		
	// Loop to read input until ctrl d
	while (fgets(buffer, sizeof(buffer), stdin) != NULL){
		buffer[strcspn(buffer, "\n")] = '\0'; // remove new line at end of input
		// Help command
		if(strstr(buffer, "?") != NULL)
			printHelp();
		// print alli
		else if(buffer[0] == '*'){
			if(strcmp(buffer, "*") == 0) // print all cities
				printAll(head);
			else{ // Remove Specified city
			strcpy(tempbuff, buffer +8); // *delete cityname
			deleteCity(head, tempbuff);	
			}
		}
		else if(sscanf(buffer, "%s", name))
			print(head, name);
			
	}
		fclose(fptr);
		release(head); // free malloc'd data
		return 0;
}

