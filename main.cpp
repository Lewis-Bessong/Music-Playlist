#include <iostream>
#include <vector>
#include <string>

using std::cout; // dont have to put std namespace
using std::endl;

class MP3 { // blueprint for music playlist features

    public: // can be used outside class (main)

        // attributes ( )

        std::string song;
        std::string artist;


        // methods (Thigns it can do / its uses)

            // Menu
            // Add songs
            // Remove songs


    private:

};


int main () {

    std::string songinput; // variable to store user song 

    // vector start up

    std::vector<std::string> songs = { // vector saves songs here (container for user songs)

    };

    while (true) { // keeps on repeating

        cout << "Welcome to your Playlist" << endl;

        cout << "Enter song title: ";
        std::cin >> songinput; 

        songs.push_back(songinput); // when user inputs song, song will be added at the end of vector 

        // print out vector element to check

        for (int i = 0; i < songs.size(); i++) { // what does this really mean ? 

            cout << "- " << songs.at(i) << endl; // goes thru and prints out all elements inside vector

            // do i need a '/n' here ?
    
        }
    }


    // DEVELOPMENT COMMENT (do 2 at a time)

    /* 
        - Section for user choosing a song to play
        - Section for users next options (menu) 
        - look over comments
        - improve user input (include spaces)

    */




    return 0;
}

/* 
Functions ( what it does )
----
. Store users songs
. Be in organized list
. songs can be moved around
. songs can be removed from anywhere but can only be added from the bottom

Learn
----
. Data struc / containers 
. Classes
. strings
. conditional statments
. loops

*/