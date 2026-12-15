#include <iostream>
#include <string>
using namespace std;

int main(){
    string name , ans2 ,ans3,ans4;
    long long int ans1;
    cout << "Fahsai: Sawadee ka...Can you tell me your name?\n" << "?????: ";
    getline(cin,name);
    cout << "Fahsai: Wow!!! " << name << " is a really cool name.\n";
    cout << "Fahsai: I think you are an Engineering student. What is your student ID?\n";
    cout << name <<": ";
    cin >> ans1;
    ans1 = (ans1/10000000) - 12;
    cout << "Fahsai: I think you may be GEAR " << ans1 << ". I have a free movie ticket for you.\n";
    cout << "Fahsai: Let's go to the cinema together!!!\n";
    cout << "Fahsai: What movie do you want to watch?\n";
    cout << name << ": ";
    cin.ignore();
    getline(cin,ans2);
    cout << "Fahsai: So....which day are you free to go with me?\n" << name <<": ";
    getline(cin,ans3);
    cout << "Fahsai: " << ans3 << "....that is OK!!! I'm looking forward to watching " << ans2 <<" with you.\n" << name << ": ";
    getline(cin,ans4);
    cout << "Fahsai: 555+ see you " << ans3 <<". Bye Bye \\(^ ^)/";
}