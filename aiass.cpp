#include <iostream>
#include <string>
#include <cstdlib>

using namespace std;

int main() {
    string command;

    cout << "Simple Assistant Started!\n";

    while (true) {
        cout << "\nEnter command: ";
        getline(cin, command);

        if (command == "open chrome") {
            system("start chrome");
        }
        else if (command == "open youtube") {
            system("start chrome https://www.youtube.com");
        }
        else if (command == "open google") {
            system("start chrome https://www.google.com");
        }
        else if (command == "open chatgpt") {
            system("start chrome https://chatgpt.com");
        }
        else if (command == "open github") {
            system("start chrome https://github.com");
        }
        else if (command == "open calculator") {
            system("start calc");
        }
        else if (command == "open notepad") {
            system("start notepad");
        }
        else if(command == "tell about weather"){
            system("start chrome https://www.accuweather.com/en/in/ghaziabad/206683/weather-forecast/206683?type=place&placename=ghaziabad%20station");
        }
        else if (command == "open vscode") {
            system("start code");
        }
        else if (command == "exit") {
            cout << "Goodbye!\n";
            break;
        
        }else if(command == "Who are you?"||command=="Tell us about yourself"){
            cout<<"I am an AI assisstant made by Aryan Rathore.My version is 1.0.1 .I can do anything from opening applications,telling weather forecast and news,play song and answer any other query.My main aim is to help others.";

        }else if(command == "play some song"){
            system("start spotify");
        }
        else {
            cout << "Unknown command.\n";
        }
    }

    return 0;
}