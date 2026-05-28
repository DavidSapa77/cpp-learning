#include <iostream>
#include <string>


// Instead of us to write std:: every time, we can also put (using namespace std;) before the main function 

// This is the starting point of every C++ program
int main(int argc, char* argv[]){

// is used to display output on the screen in C++.
std::cout << "Hello, sweetheart!" << std::endl;

//user name 
std::string name;
std::cout << "What is your name? ";
std::cin >> name;

// an integer variable to store text
int age;
std::cout << "Enter age: ";
std::cin >> age;

// we are using diff. << to print text and variable
// Insted of std::endl, we can use \n, to move to the next line (std::cout << "Hello\n";)
std::cout << "Welcome, " << name << " you are " << age << " years old!" << std::endl;


int year = 2026;
std::cout << "You have started learning C++ in: " << year << std::endl;

// returning zero means "program finished successfully"


return 0;

}