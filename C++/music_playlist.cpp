#include <iostream>
#include <string>
using namespace std;

struct Song {
    string title;
    string artist;
    int duration;
    Song* next;
    Song* prev;
};

int main() {
    Song* head = NULL;
    Song* current = NULL;

    string titles[5] = {
        "The Night We Met",
        "Lover",
        "Blank Space",
        "Happier Than Ever",
        "ghalat fehmiya "
    };

    string artists[5] = {
        "Taylor_Swift", 
        "Taylor_Swift",
        "Taylor_Swift",
        "Billie_Eilish",
        "Stephen_Sanchez"
    };

    int durations[5] = {209, 231, 231, 298, 190};

    for (int i = 0; i < 5; i++) {
        Song* newSong = new Song();
        newSong->title = titles[i];
        newSong->artist = artists[i];
        newSong->duration = durations[i];

        if (head == NULL) {
            head = newSong;
            head->next = head;
            head->prev = head;
            current = head;
        } else {
            Song* tail = head->prev;
            newSong->next = head;
            newSong->prev = tail;
            tail->next = newSong;
            head->prev = newSong;
        }
    }
    cout << "5 Songs Added Automatically!\n";

    //  MENU 
    int choice;
    do {
        cout << "\n=== MUSIC PLAYLIST MANAGER ===\n";
        cout << "1. Add Song\n";
        cout << "2. Display Playlist\n";
        cout << "3. Next Song\n";
        cout << "4. Previous Song\n";
        cout << "5. Remove Current Song\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            Song* newSong = new Song();
            cout << "Enter title: ";
            cin >> newSong->title;
            cout << "Enter artist: ";
            cin >> newSong->artist;
            cout << "Enter duration: ";
            cin >> newSong->duration;

            Song* tail = head->prev;
            newSong->next = head;
            newSong->prev = tail;
            tail->next = newSong;
            head->prev = newSong;

            cout << "Song added!\n";
        }

        else if (choice == 2) {
            if (head == NULL) cout << "Playlist Empty.\n";
            else {
                cout << "\n--- PLAYLIST ---\n";
                Song* temp = head;
                do {
                    cout << temp->title << " by " << temp->artist
                         << " (" << temp->duration << "s)\n";
                    temp = temp->next;
                } while (temp != head);
            }
        }

        else if (choice == 3) {
            current = current->next;
            cout << "Now playing: " << current->title << endl;
        }

        else if (choice == 4) {
            current = current->prev;
            cout << "Now playing: " << current->title << endl;
        }

        else if (choice == 5) {
            if (current->next == current) {
                delete current;
                head = NULL;
                current = NULL;
                cout << "Playlist Empty Now.\n";
            } else {
                Song* before = current->prev;
                Song* after = current->next;
                before->next = after;
                after->prev = before;

                if (current == head) head = after;

                delete current;
                current = after;
                cout << "Song Removed.\n";
            }
        }

    } while (choice != 0);

    return 0;
}
