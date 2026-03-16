#include <iostream>
#include <vector>
#include <fstream>

using namespace std;

int main() {
    vector<string> participants;
    int choice;
    string name;

    while (true) {
        cout << "\n===== Event Registration System =====\n";
        cout << "1. Add Participant\n";
        cout << "2. Count Seats\n";
        cout << "3. Export Participant List\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        cin.ignore(); // clear input buffer

        if (choice == 1) {
            cout << "Enter participant name: ";
            getline(cin, name);
            participants.push_back(name);
            cout << "Participant added successfully.\n";
        }

        else if (choice == 2) {
            cout << "Total registered participants: " << participants.size() << endl;
        }

        else if (choice == 3) {
            ofstream file("participants.txt");

            for (int i = 0; i < participants.size(); i++) {
                file << i + 1 << ". " << participants[i] << endl;
            }

            file.close();
            cout << "Participant list exported to participants.txt\n";
        }

        else if (choice == 4) {
            cout << "Exiting program...\n";
            break;
        }

        else {
            cout << "Invalid choice. Try again.\n";
        }
    }

    return 0;
}