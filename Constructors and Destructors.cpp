/* 
Name: Tanzin Priyoh
Course: CSCI 272(1)
Lesson Number: Lesson 4 
Code Topic: Constructors and Destructors

*/
#include <iostream>
using namespace std;

class Car {
private:
    string brand{"Volkswagen"};
    string model = "Polo";
    int    year  {2012};
public:
    //Default Constructor 
    Car() {
        // its default values are already set above
    }
 
    //Parameterized Constructor
    Car(string b, string m, int y) {
        brand = b;
        model = m;
        year  = y;
    }
 
    //Copy Constructor
    Car(const Car &other) {
        brand = other.brand;
        model = other.model;
        year  = other.year;
    }
 
    //Constructor Overloading
    Car(string b, string m) {
        brand = b;
        model = m;
        // year keeps its default year of 2012
    }
 
    void startEngine() {
        cout << brand << " " << model << " " << year << ". engine start!" << endl;
    }
    
    
    //Destructors
    // a ~ tilde is used to call them. These are called automatically when an object goes out of range.
    ~Car() {
        cout << brand << " has been destroyed." << endl;
    }
    
};






//class with default values


int main() {
    
Car c1;
c1.startEngine(); //will print default values.

cout << endl;

Car c2("Tesla", "x", 2020);
c2.startEngine(); //Parameterized

cout << endl;

Car c3(c2); // clone of c2
c3.startEngine();

cout << endl;

Car c4("BMW", "M3"); //BMW and M3 are new and the default value for year will stay the same as default.
c4.startEngine();

cout << endl;

Car Multiple[5]; //array of the default car being made 5 times.
Multiple[0].startEngine();

cout << endl;

// Pointer and HEAP example. for calling pointers you need to make a -> to call the object.
Car* pc1 = new Car;
pc1 -> startEngine();

cout << endl;
// pointer with new "default" values given.
Car* pc2 = new Car("Toyota", "Camri", 2019);
pc2 -> startEngine();

cout << endl;

//cleaning up memory from pointers.
delete pc1;
delete pc2;
    return 0;
}

/*
1.What I understood:
I understood how make different constructors ranging from default, parameterized copy and overloaded and to end it all off a Destructor. This plus making objects with different values. Along with how to make objects in arrays and through pointers.

2. Difficulties: 
I forgot that to call the pointer using the proper syntax. its not easy to just remember to make a literal arrow -> to call those objects. 

3. Research: 
I looked up how to properly delete allocated memory from pointers to prevent things like memory leaks.

4. AI Usage:
I used chatGPT to explain what constructor overloading was because I was confused at what would happen with the results but it turns out that if you make 2 of the same type of constructors and leave a blank spot like the year it will just fill in the default value. 

5. What I learned:
I learned how to craft multiple constructors inside a class. how to allocate memory with new, how to make a destructor with a printed message showing whats been destroyed(does not destroy pointers). and how to use delete after using a pointer to free up memory and prevent memory leaks.
*/