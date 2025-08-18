#include <iostream>
#include <fstream>
using namespace std;

string printDefaultSettings() {
    return "Ligma balls";
}

string writeDefaultSettings(string settingsFile) {

    string output;
    ofstream settings;
    settings.open (settingsFile);

    try {
        settings << printDefaultSettings();
        settings.close();
        output = "Successfully wrote to file";
    }

    catch (int errorCode) {
        settings.close();
        output = "Error occurred: " + errorCode;
    }
    
    return output;
}

int main() {

    string settingsFile = "settings.yml";

    ifstream settings;
    settings.open (settingsFile);

    if (settings.is_open()) {
        cout << writeDefaultSettings(settingsFile);
    }

    return 0;
}
