#include <bits/stdc++.h>
using namespace std;

int main(){
    int choice;
    cout << "1. FIEN - Travis Scott" << endl << "2. Levitating - DUAL LIPA"<<endl;
    cout << "Choose Your favourite music to play: ";


    cin >> choice;
    
    switch(choice){
        case 1:
            cout << "Playing FEIN - Travis Scott"<<endl;
            system("xdg-open \"/home/shagniksarkar/Downloads/Travis Scott - FE!N (Lyrics).mp3\"");
            break;
        case 2:
            cout << "Playing Levitating - DUA LIPA"<<endl;
            system("xdg-open \"/home/shagniksarkar/Downloads/Dua Lipa - Levitating (Lyrics).mp3\"");
            break;
        default:
            cout << "Song not available"<<endl;

    }
    return 0;
}