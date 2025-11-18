#include <iostream>
#include <cstring>
#include "media.h"
using namespace std;

//media constructor
media::media(char* inputTitle, int inputYear){
	title = new char[80];
	strcpy(title, inputTitle);
	year = inputYear;
}
//media destructor
media::~media(){
	delete title;	
}
//extra functions
char* media::getTitle(){
	return title;
}

void media::setTitle(char* inputTitle){
	strcpy(title, inputTitle);
}

int media::getYear(){
	return year;
}

void media::setYear(int inputYear){
	year = inputYear;
}
//print function
void media::print(){
	cout << "Title: " << title <<  "Year: " << year << endl;
}
