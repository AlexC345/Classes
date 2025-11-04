#include <iostream>
#include <cstring>
#include "movie.h"
using namespace std;

movie::movie(char* inputTitle, char* inputDirector, int inputYear, int inputDuration, float inputRating):media(inputTitle, inputYear){
	director = new char[80];
	strcpy(diector, inputDirector);
	duration = inputDuration;
	rating = inputRating;
}

~movie::movie(){
	delete director;
}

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
	duration = inputDuration
}

float movie::getRating(){
	return rating;
}

void movie::setRating(float inputRating){
	rating = inputRating;
}
