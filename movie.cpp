#include <iostream>
#include <cstring>
#include "movie.h"
using namespace std;
//constructor
movie::movie(char* inputTitle, char* inputDirector, int inputYear, int inputDuration, float inputRating):media(inputTitle, inputYear){
	director = new char[80];
	strcpy(director, inputDirector);
	duration = inputDuration;
	rating = inputRating;
}
//destructor
movie::~movie(){
	delete director;
}
//extra functions
char* movie::getDirector(){
	return director;
}

void movie::setDirector(char* inputDirector){
	strcpy(director, inputDirector);
}

int movie::getDuration(){
	return duration;
}

void movie::setDuration(int inputDuration){
	duration = inputDuration;
}

float movie::getRating(){
	return rating;
}

void movie::setRating(float inputRating){
	rating = inputRating;
}
//print function
void movie::print(){
	cout << "Title: " << title << "    Director: " << director << "    Year: " << year << "    Duration: " << duration << "    Rating: " << rating << endl;
}
