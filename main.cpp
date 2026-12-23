#include <iostream>
#include <vector>
#include <string>

using std::cout; // dont hav tot put std namespace
using std::endl;

int main () {


    std::string songinput; // variable to store user song 

    cout << "Welcome to your Playlist" << endl;

    cout << "Enter song title: ";
    std::cin >> songinput; 

    // vector start up

    std::vector<std::string> songs = {

    };
    
    songs.push_back(songinput);

    // print out vector element to check

    cout << songs.at(0) << endl; // prints at the first element in vector
    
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