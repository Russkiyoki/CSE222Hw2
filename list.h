#ifndef CITY_H
#define CITY_H

// Please organize the functions by what they return
//
struct city{
	char name[50];
	double lat, lon;
	int pop;
	struct city *next;
};

void print(struct city *data, char name[50]);
void printAll(struct city *data);
void findCity(char *cityName, struct city *head);
struct city *new(char name[50], double lat, double lon, int pop);
struct city *init();
void addCity(struct city *c, char name[50], double lat, double lon, int pop);
void deleteCity(struct city *n, char name[50]);
void release(struct city *c);

#endif
