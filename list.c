#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "list.h"

// Function to create new city
// takes in name, lat, lon, and pop as parameters
// returns memory address of pointer of struct city
struct city *new(char name[50], double lat, double lon, int pop){
        struct city *c = malloc(sizeof(struct city));
        if (c == NULL)
                return NULL;
        strcpy(c->name, name);
        c->lat = lat;
        c->lon = lon;
        c->pop = pop;
        c->next = NULL;

        return c;
}

// Function to initialize linked list of city
// returns memory address of pointer to struct city
struct city *init(){
        struct city *c = malloc(sizeof(struct city));
        strcpy(c->name, " ");
        c->lat = 0;
        c->lon = 0;
        c->pop = 0;
        c->next = NULL;
        return c;
}

// Function to add city to linked list
// takes in struct city, name, lat, lon, and pop as parameters
void addCity(struct city *c, char name[50], double lat, double lon, int pop){
        struct city *temp = new(name, lat, lon, pop);
        temp->next = c->next;
        c->next = temp;
}

// Function to delete city from linked list by matching name
void deleteCity(struct city *c, char name[50]){
        struct city *temp = c;
        while (temp != NULL && temp->next != NULL){
                if(strcmp(temp->next->name,name) == 0){
                        struct city *dead = temp->next;
                        temp->next=dead->next;
                        free(dead);
			return;
                }

        temp = temp->next;
        }
	printf("couldn't find city");
}

// Function to find Info on city via matching by name
void findCity(char *cityName, struct city *cities){
	struct city *temp = cities->next;

	while(temp!=NULL){
		if(strcmp(temp->name, cityName) == 0){
			printf("%s %lf %lf %d\n", temp->name,
						temp->lat,
						temp->lon,
						temp->pop);
		}
	temp = temp->next;
	}
}

void release(struct city *c){
	struct city *temp = c;
	struct city *next;
	while(temp!=NULL){
		next = temp->next;
		free(temp);	
		temp = next;
	}		
}
