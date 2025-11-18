#include <iostream>
#include <cstring>
#include "videogame.h"
using namespace std;
//constructor
videogame::videogame(char* inputTitle, int inputYear, char* inputPublisher, float inputRating):media(inputTitle, inputYear){
	publisher = new char[80];
	strcpy(publisher, inputPublisher);
	rating = inputRating;
}
//destructor
videogame::~videogame(){
	delete publisher;
}
//extra functions
char* videogame::getPublisher(){
	return publisher;
}

void videogame::setPublisher(char* inputPublisher){
	strcpy(publisher, inputPublisher);
}

float videogame::getRating(){
	return rating;
}

void videogame::setRating(float inputRating){
	rating = inputRating;
}
//print function
void videogame::print(){
        cout << "Title: " << title << "    Year: " << year << "    Publisher: " << publisher << "    Rating: " << rating << endl;
}

