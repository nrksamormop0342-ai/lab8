//Dialog of the first example is given below.

/*
Fahsai: Sawadee ka...Can you tell me your name?
?????: Luke Skywalker
Fahsai: Wow!!! Luke Skywalker is a really cool name.
Fahsai: I think you are an Engineering student. What is your student ID?
Luke Skywalker: 590610999
Fahsai: I think you may be GEAR 47. I have a free movie ticket for you.
Fahsai: Let's go to the cinema together!!!
Fahsai: What movie do you want to watch?
Luke Skywalker: Star Wars VII
Fahsai: So....which day are you free to go with me?
Luke Skywalker: Next Monday
Fahsai: Next Monday....that is OK!!! I'm looking forward to watching Star Wars VII with you.
Luke Skywalker: May the Force be with you krub
Fahsai: 555+ see you Next Monday. Bye Bye \(^ ^)/
*/

#include<iostream>
using namespace std;
#include <string>

int main(){
    
    string name, student_number, student_number_1_2, movie, day, rizz;
    int gear;
    
    cout << "Fahsai: Sawadee ka...Can you tell me your name?" << endl;
    
    cout << "?????: ";
    getline(cin, name);
    
    cout << "Fahsai: Wow!!! " << name << " is a really cool name." << endl;
    cout << "Fahsai: I think you are an Engineering student. What is your student ID?" << endl;
    
    cout << name << ": ";
    getline(cin, student_number);
    
    student_number_1_2 = "";
    student_number_1_2 += student_number[0];
    student_number_1_2 += student_number[1];
    gear = stoi(student_number_1_2);
    
    cout << "Fahsai: I think you may be GEAR " << gear - 12 << ". I have a free movie ticket for you." << endl << "Fahsai: Let's go to the cinema together!!!" << endl << "Fahsai: What movie do you want to watch?" << endl;
    
    cout << name << ": ";
    getline(cin, movie);  
    
    cout << "Fahsai: So....which day are you free to go with me?" << endl;
    
    cout << name << ": ";
    getline(cin, day);  
    
    cout << "Fahsai: " << day << "....that is OK!!! I'm looking forward to watching "<< movie << " with you." << endl;
    
    cout << name << ": ";
    getline(cin, rizz);  
    
    cout << "Fahsai: 555+ see you " << day << ". Bye Bye \\(^ ^)/" << endl;
    
    
    
}
