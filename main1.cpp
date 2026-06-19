//
//  main.cpp
//  mstm
//
//  Created by Dicle Çelebi on 1.03.2026.
//


#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

struct User {
    string name;
    int age;
    string disease;
    string medication;
    int mood;
    bool sport;
    bool psychologist;
    bool meditation;
    
};
    
string getMoodMessage(int mood) {
    if(mood >= 4) return "Great! Your mood is high! ";
    else if(mood >= 2) return "Intermediate. Take care of yourself. ";
    else return "Low mood. Maybe a walk or meditation will help. ";
}

void saveUser(const User& u) {
    ofstream file("users.txt", ios::app);
    file << u.name << "," << u.age << "," << u.disease << "," << u.medication << "," << u.mood << "," << u.sport << "," << u.psychologist << "," << u.meditation << "\n";
    file.close();
}

void loadUsers() {
    ifstream file("users.txt");
    string line;
    cout << "\n--- Past User Records ---\n";
    while(getline(file, line)) {
        cout << line << endl;
    }
    file.close();
}
int main () {
    User u;
    cout << "Your name: ";
    getline(cin, u.name);
    cout << "Your age: ";
    cin >> u.age;
    
    if (u.age < 18) {
        char parentConsent;
        cout << "Parental consent is required for users under 18 (Y/N): ";
        cin >> parentConsent;
        if(parentConsent != 'Y' && parentConsent != 'y' ) {
            cout << "No family approval, app is shutting down.\n";
            return 0;
        }
    }
    char hasDisease;
    string disease;
    
    cout << "Do you have an existing disease? (Y/N): ";
    cin >> hasDisease;
    cin.ignore(); //Clear Enter key
    u.disease = disease;
    
    if (hasDisease == 'Y' || hasDisease == 'y') {
        cout << "Please enter your disease name: ";
        getline(cin, disease);
        u.disease = disease;
        cout << "Medicines you use: ";
        getline(cin, u.medication);
        
    } else {
        u.disease = "None";
        u.medication = "None";
    }
   
    while(u.mood < 1 || u.mood > 5) {
        
        cout << "Please enter your mood (1-5): ";
        cin >> u.mood;
        if(cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            u.mood = 0;
        }
    }
    
    cout << "Do you do sports? (1=Yes, 0=No): ";
    cin >> u.sport;
    cout<< "Do you get psychologist support? (1=Yes, 0=No): ";
    cin >> u.psychologist;
    cout << "Do you meditate? (1=Yes 0=No): ";
    cin >> u.meditation;
    
    saveUser(u);
    
    
    cout << "\n" << getMoodMessage(u.mood) << "\n";
    
    char showHistory;
    cout << "Want to see past recordings? (Y/N): ";
    cin >> showHistory;
    if(showHistory == 'Y' || showHistory == 'y') {
        loadUsers();
    }
    
    return 0;
    
}
