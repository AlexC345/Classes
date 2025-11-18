//header guard and imports
#ifndef MOVIE_H
#define MOVIE_H
#include <iostream>
#include <cstring>
#include "media.h"
using namespace std;

class movie:public media{
	//public constructor, destructor, and functions
	public:
		movie(char*, char*, int, int, float);
		~movie();
		char* getDirector();
		void setDirector(char*);
		int getDuration();
		void setDuration(int);
		float getRating();
		void setRating(float);
		void print();
	//private variables
	private:
		char* director;
		int duration;
		float rating;
};
//header guard end
#endif
