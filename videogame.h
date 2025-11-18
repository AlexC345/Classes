//header guard and imports
#ifndef VIDEOGAME_H
#define VIDEOGAME_H
#include <iostream>
#include <cstring>
#include "media.h"
using namespace std;

class videogame:public media{
	//public constructor, destructor, and functions
	public:
		videogame(char*, int, char*, float);
		~videogame();
		char* getPublisher();
		void setPublisher(char*);
		float getRating();
		void setRating(float);
		void print();
	//private variables
	private:
		char* publisher;
		float rating;
};
//header guard end
#endif
