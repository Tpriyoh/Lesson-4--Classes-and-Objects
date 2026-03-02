/* 
Name: Tanzin Priyoh
Course: CSCI 272(1)
Lesson Number: Lesson 4 
Code Topic: Encapsulation

*/
#include <iostream>
#include <string>
using namespace std;

class User{
    private:
    string username;
    string password;
    //this is info that cant be accessed from the outside.
    
    public: 
    User(const string& uname, const string& pwd) {
        username = uname;
        password = pwd;
    } //making a condition for what a person enters for a username and password.
    bool login(const  string& enterUser, const string& enterPass) const {
        return (enterUser == username) && (enterPass == password);
    }
    
    void updatePass(const string& newPass) {
        password = newPass;
    }
};


class BankAccount {
    private:
    double balance = 100.00;
    
    public: 
    void deposit(double amount) {
        balance += amount;
        cout << "Deposited $" << amount << ",  Balance: $" << balance << endl;
    }
    // if the amount is more then the balance it will deny the withdrawl and give a message saying bbalance insufficient.
    void withdraw(double amount) {
        if(amount <= balance) {
            balance -= amount;
            cout << "Withdrew  $" << amount << ",  Balance: $" << balance << endl;

        }
        else {
            cout << "Insufficient funds. Balance Remaining: $" << balance << endl;
        }

    }
};


//class with default values


int main() {

    //you enter a username and password for every user. Then run an if statement to check if the Uname and Pass matches.
User user1("Person", "password123");

if(user1.login("Person", "password123")){
    cout << "Login successful!" << endl;
}
else {
    cout << "username or password incorrect." << endl;
}
//Here I updated the password and copied the if else statement above to test if the else statement runs.
user1.updatePass("newpass123");

if(user1.login("Person", "password123")){
    cout << "Login successful!" << endl;
}
else {
    cout << "username or password incorrect." << endl;
}


// examples of adding money, taking out money, and going over the avaliable balance.
BankAccount act;
act.deposit(100.00);
act.withdraw(50.00);
act.withdraw(500.00);

    return 0;
}


/*
1.What I understood:
I understood how encapsulation functions as a way to keep data like your usernames and passwords safe from public eyes. Plus I learned ways to add public methods to update a password for example.

2. Difficulties: 
I didnt understand why we had to use const so many times but then it made me realize that it's there to prevent the function from modifying the original values inside the object.

3. Research: 
I looked up both encapsulation examples and how to avoid private data from showing up in int main and why we needed to use const so much.

4. AI Usage:
I used chatGPT because I kept running into errors that were simple to fix like making username = uname because i did the opposite and it created errors. Or how I forgot to put the & symbol after string giving me another issue + I forgot to add the <string> library. 

5. What I learned:
I learned how to protect sensetive data by making it private and only accessable through controlled public options like letting a user input a new password. 
*/
