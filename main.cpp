#include <iostream>
#include <vector>
#include <string>

using std::cout; // dont have to put std namespace
using std::endl;

class MP3 { // blueprint for music playlist features

    public: // can be used outside class (main)

        std::vector<std::string> songs; // vector saves songs here (container for user songs)

        // attributes ( )

        std::string songinput; // user input song 
        std::string song; // song in user playlist
        std::string artist; // artist of song in playlist 


        // methods (Thigns it can do / its uses)

            // Add songs

            int Add() { // use to add songs 

                // need while loop?

                cout << "Welcome to your Playlist" << endl;

                cout << "Enter song title: ";
                std::cin >> songinput;

                songs.push_back(songinput); // when user inputs song, song will be added at the end of vector 

                // print out vector element to check

                for (int i = 0; i < songs.size(); i++) { // what does this really mean ? 

                    cout << "- " << songs.at(i) << endl; // goes thru and prints out all elements inside vector

                    // do i need a '/n' here ?
    
                }

            };

            // Remove songs

            // View Song  


    private:

    // can vector be in private, what happens if so

};


int main () {




    return 0;
}