#include <iostream>
#include <cstring>
#include <vector>
#include "media.h"
#include "movie.h"
#include "music.h"
#include "videogame.h"
using namespace std;
int main(){
        //media vector
        vector<media*> mediaVector;
	//for the quit command
        bool quitLoop = false;

        //valid commands
        char add[] = "ADD";
        char search[] = "SEARCH";
        char del[] = "DELETE";
        char quit[] = "QUIT";

        char command[1000];

        //command variables (for add command)
        char mediaType[1000];

        char mediaTitle[1000];
        int mediaYear;
        char mediaDirector[1000];
        int mediaDuration;
        float mediaRating;
	char mediaArtist[1000];
	char mediaPublisher[1000];
	//more command variables (for search and delete commands)
	char searchBy[1000];
	int deleteIndex;
	char deleteConfirm;
	//main loop
        while (!quitLoop){
		//gets input command
                cout << "Enter command (ADD, SEARCH, DELETE, QUIT): ";
                cin >> command;
		cin.ignore();
                command[6] ='\0';
		//if you input ADD:
                if (strcmp(command, add) == 0){
                        //get media type
                        cout << "Which type of media do you want to add? (Movie, Music, Videogame) (case sensitive): ";
                        cin >> mediaType;
			cin.ignore();
			if ((strcmp(mediaType, "Movie") == 0) || (strcmp(mediaType, "Music") == 0) || (strcmp(mediaType, "Videogame") == 0)){
                        	//get title and year (inherited variables)
                        	cout << "Enter Title: ";
                        	cin.get(mediaTitle, 999);
                        	cin.get();
                        	cout << "Enter Year: ";
                        	cin >> mediaYear;
				cin.ignore();
	
                        	//get movie variables
                        	if (strcmp(mediaType, "Movie") == 0){
                                	cout << "Enter Director: ";
                                	cin.get(mediaDirector, 999);
                                	cin.get();
                                	cout << "Enter Duration (in minutes): ";
                                	cin >> mediaDuration;
					cin.ignore();
                                	cout << "Enter Rating: ";
                                	cin >> mediaRating;
					cin.ignore();
					//make new object and add to vector
					movie* m = new movie(mediaTitle, mediaDirector, mediaYear, mediaDuration, mediaRating);
					mediaVector.push_back(m);
                        	}
				//get music variables
                        	else if (strcmp(mediaType, "Music") == 0){
					cout << "Enter Artist: ";
					cin.get(mediaArtist, 999);
					cin.get();
					cout << "Enter Duration (in minutes): ";
					cin >> mediaDuration;
					cin.ignore();
					cout << "Enter Publisher: ";
					cin.get(mediaPublisher, 999);
					cin.get();
					//make new object and add to vector
					music* n = new music(mediaTitle, mediaArtist, mediaYear, mediaDuration, mediaPublisher);
					mediaVector.push_back(n);
                        	}
				//get videogame variables
                        	else if (strcmp(mediaType, "Videogame") == 0){
					cout << "Enter Publisher: ";
					cin.get(mediaPublisher, 999);
					cin.get();
					cout << "Enter Rating: ";
					cin >> mediaRating;
					cin.ignore();
					//make new object and add to vector
					videogame* v = new videogame(mediaTitle, mediaYear, mediaPublisher, mediaRating);
					mediaVector.push_back(v);
                        	}
			}
			//if you entered an invalid media type:
			else{
				cout << "Invalid media type" << endl;
			}
                }
		//if you input SEARCH:
                else if (strcmp(command, search) == 0){
			//get what you want to search by
                        cout << "What do you want to search by? (Title, Year): ";
			cin >> searchBy;
			cin.ignore();
			searchBy[5] = '\0';
			//if you search by title:
			if (strcmp(searchBy, "Title") == 0){
				cout << "Enter title you want to search for: ";
				cin.get(mediaTitle, 999);
				cin.get();
				cout << "Search Results: " << endl;
				//print out all media with the given title
				for (media* med : mediaVector){
					if (strcmp(med->getTitle(), mediaTitle) == 0){
						med->print();
					}
				}
			}
			//if you search by year:
			else if (strcmp(searchBy, "Year") == 0){
				cout << "Enter year you want to search for: ";
				cin >> mediaYear;
				cin.ignore();
				cout << "Search Results: " << endl;
				//print out all media with the given year
				for (media* med : mediaVector){
					if (med->getYear() == mediaYear){
						med->print();
					}
				}
			}
			//if you entered something else other than title or year:
			else{
				cout << "Invalid search by input" << endl;
			}
			
                }
		//if you input DELETE:
                else if (strcmp(command, del) == 0){
			//get what you want to delete by:
                        cout << "What do you want to delete by? (Title, Year): ";
                        cin >> searchBy;
                        cin.ignore();
                        searchBy[5] = '\0';
			//if you delete by title:
                        if (strcmp(searchBy, "Title") == 0){
                                cout << "Enter title you want to delete: ";
                                cin.get(mediaTitle, 999);
                                cin.get();
				//print out all media with the given title
				for (int i=0; i<mediaVector.size(); i++){
					if (strcmp(mediaVector[i]->getTitle(), mediaTitle) == 0){
						cout << i << ". ";
						mediaVector[i]->print();
					}
				}
				cout << "Which index do you want to delete?: ";
				cin >> deleteIndex;

				cout << "Are you sure you want to delete this object? (Y/N): ";
				cin >> deleteConfirm;
				//delete the chosen media
				if (deleteConfirm == 'Y'){
					mediaVector.erase(mediaVector.begin() + deleteIndex);
					cout << "Deleted object." << endl;
				}
                        }
			//if you delete by year:
                        else if (strcmp(searchBy, "Year") == 0){
                                cout << "Enter year you want to delete: ";
                                cin >> mediaYear;
                                cin.ignore();
				//print out all media with the given year
				for (int i=0; i<mediaVector.size(); i++){
					if (mediaVector[i]->getYear() == mediaYear){
						cout << i << ". ";
						mediaVector[i]->print();
					}
				}
				cout << "Which index do you want to delete?: ";
				cin >> deleteIndex;

				cout << "Are you sure you want to delete these objects? (Y/N): ";
				cin >> deleteConfirm;
				//delete the chosen media
				if (deleteConfirm == 'Y'){
					mediaVector.erase(mediaVector.begin() + deleteIndex);
					cout << "Deleted object." << endl;
				}
                        }
			//if you entered something else other than title or year:
                        else{
                                cout << "Invalid delete by input" << endl;
                        }

                }
		//if you input QUIT:
                else if (strcmp(command, quit) == 0){
			//stop the main while loop
                        quitLoop = true;
                }
		//if you enterered something else:
                else{
                        cout << "Unrecognized input";
                }
        }

        return 0;
}
