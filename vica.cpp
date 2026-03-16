#include <iostream>
#include <vector>
#include <string>
#include <fstream>

using namespace std;

class EventRegistration {
private:
    int maxSeats;
    vector<string> participants;

public:
    EventRegistration(int seats) : maxSeats(seats) {}

    void addParticipant(const string& name) {
        if (participants.size() < maxSeats) {
            participants.push_back(name);
            cout << "Participant '" << name << "' added successfully.\n";
        } else {
            cout << "Registration failed. No seats available.\n";
        }
    }

    void countSeats() const {
        int availableSeats = maxSeats - participants.size();
        cout << "Total Seats: " << maxSeats << "\n";
        cout << "Registered Participants: " << participants.size() << "\n";
        cout << "Available Seats: " << availableSeats << "\n";
    }

    void exportList(const string& filename) const {
        ofstream outFile(filename);
        if (!outFile) {
            cout << "Error opening file for export.\n";
            return;
        }
        outFile << "--- Registered Participants ---\n";
        for (size_t i = 0; i < participants.size(); ++i) {
            outFile << i + 1 << ". " << participants[i] << "\n";
        }
        outFile.close();
        cout << "Participant list exported to " << filename << " successfully.\n";
    }
};

int main() {
    int maxSeats;
    cout << "Enter maximum number of seats for the workshop: ";
    cin >> maxSeats;

    EventRegistration system(maxSeats);
    int choice;
    string name;

    do {
        cout << "\n=== Event Registration System ===\n";
        cout << "1. Add Participant\n";
        cout << "2. Count Seats\n";
        cout << "3. Export List\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter participant name: ";
                cin.ignore();
                getline(cin, name);
                system.addParticipant(name);
                break;
            case 2:
                system.countSeats();
                break;
            case 3:
                system.exportList("participants_list.txt");
                break;
            case 4:
                cout << "Exiting system...\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 4);

    return 0;
}
