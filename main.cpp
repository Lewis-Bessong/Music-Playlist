#include <iostream>
#include <vector>
#include <string>

using std::cout; // dont have to put std namespace
using std::endl;

class MusicPod { // blueprint/layout for the MusicPod

    public: // can be used outside class (main)

        std::vector<std::string> songs; // vector saves songs here (container for user songs)

        // === attributes (The traits of what a MusicPod) ===

        std::string songinput; // user input song 
        std::string song; // song in user playlist
        std::string artist; // artist of song in playlist 


        // === Methods (Things it can do / its uses) ===

            // Add songs

            int Add() { // use to add songs 

                // need while loop?
                
                cout << "Enter song title: ";
                std::cin >> songinput;

                songs.push_back(songinput); // when user inputs song, song will be added at the end of vector 

                // print out vector element to check (Might be used for another class method)

                for (int i = 0; i < songs.size(); i++) { // what does this really mean ? 

                    cout << "- " << songs.at(i) << endl; // goes thru and prints out all elements inside vector

                    // do i need a '/n' here ?
    
                }

                return 0;
            };

            // Remove songs

            // View Song  


    private:

    // can vector be in private, what happens if so

};


int main () {

    // Class objects (The use/new data created based on class layout )

    MusicPod Playlsit; // This playlsit has traits of songs and artist, and also has methods/functions of adding songs.

    cout << "MPOD" << endl;
    cout << "-------" << endl;
    cout << "The playspace for your music\n" << endl;

    // use of conditional statements here ? 
    
    Playlsit.Add(); // (method used) 


    return 0;
}