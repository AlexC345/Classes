//header guard and imports
#ifndef MUSIC_H
#define MUSIC_H
#include <iostream>
#include <cstring>
#include "media.h"
using namespace std;

class music:public media{
	//public constructor, destructor, and functions
	public:
		music(char*, char*, int, int, char*);
		~music();
		char* getArtist();
		void setArtist(char*);
		int getDuration();
		void setDuration(int);
		char* getPublisher();
		void setPublisher(char*);
		void print();
	//private variables
	private:
		char* artist;
		int duration;
		char* publisher;
};
#endif
