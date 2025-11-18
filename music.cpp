#include <iostream>
#include <cstring>
#include "music.h"
using namespace std;
//constructor
music::music(char* inputTitle, char* inputArtist, int inputYear, int inputDuration, char* inputPublisher):media(inputTitle, inputYear){
	artist = new char[80];
	strcpy(artist, inputArtist);
	duration = inputDuration;
	publisher = new char[80];
	strcpy(publisher, inputPublisher);
}
//destructor
music::~music(){
	delete artist;
	delete publisher;
}
//extra functions
char* music::getArtist(){
	return artist;
}

void music::setArtist(char* inputArtist){
	strcpy(artist, inputArtist);
}

int music::getDuration(){
	return duration;
}

void music::setDuration(int inputDuration){
	duration = inputDuration;
}

char* music::getPublisher(){
	return publisher;
}

void music::setPublisher(char* inputPublisher){
	strcpy(publisher, inputPublisher);
}
//print function
void music::print(){
        cout << "Title: " << title << "    Artist: " << artist << "    Year: " << year << "    Duration: " << duration << "    Publisher: " << publisher << endl;
}

