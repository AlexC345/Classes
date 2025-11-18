//header guard and imports
#ifndef MEDIA_H
#define MEDIA_H
#include <iostream>
#include <cstring>
using namespace std;

class media{
	//public constructor, destructor, and functions
	public:
		media(char*, int);
		~media();
		char* getTitle();
		void setTitle(char*);
		int getYear();
		void setYear(int);
		virtual void print();
	//protected variables that movie, music, and videogame all have
	protected:
		char* title;
		int year;
	
};
//header guard end
#endif
