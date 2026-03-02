/* 
Name: Tanzin Priyoh
Course: CSCI 272(1)
Lesson Number: Lesson 4 
Code Topic: Classes and Objects

*/
#include <iostream>
using namespace std;

class Car {
    private: //these cant be accessed from outside the class making it protected data.
    string brand{"Volkswagen"};
    string model = "Polo";
    int year = 2012; 

public: // public information that defines the cars actions/looks etc...

void startEngine() {
    cout << "Starts Car Engine." << endl;
}
void accelerate() {
    cout << "Speeds up the car." << endl;
}

};// must close with a ; at the end otherwise you will recieve errors.

//the class is a blueprint where no memory is given to it until an object is created.

class Person {
    public:
    string name = "David";
    int age = 28;
    char gender = 'M';
    
    void Intro() {
        cout << "Hi, I'm " << name << ". I am " << age << " years old.";
        
        
        //creating a choice system using if else in an object.
        if(gender = 'M') {
            cout << " I'm a male" << endl;
        }
        else if(gender = 'F') {
            cout << " I'm a femail" << endl;
        }
        else {
            cout << " gender unspecified" << endl;
        }
    }
};

//class with default values


int main() {
    
Car c1;

//calling the functions using a . operator you dont need to add cout.
//class car examples.
c1.startEngine();
c1.accelerate(); 

//class person examples
Person p1;

p1.Intro();
    
    
    return 0;
}


/*
1.What I understood:
I understood how to create classes with private and public data and how to make obbjects to use these methods in int main().

2. Difficulties: 
I Struggled with syntax probblems like remembering to put a semicolon at the end of the class. Or how I accidentally using a cout with a class function like c1 resulting in an error instead of doing something like c1.accelerate();

3. Research: 
I only did research off the slides.

4. AI Usage:
I used chatGPT to help me with spotting errors like the one where I said string startEngine() {...} giving me an error. I think it was because I didnt use a return type and instead kept my cout statement.

5. What I learned:
I learned that classes dont require cout statements to print results to the console and how to properly format to create a working logic statement inside a class.
*/