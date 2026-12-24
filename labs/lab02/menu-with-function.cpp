/*
    Name: Pheerawit Hengjittrakul
    Lab No: 2
    Question No: 4
    file: menu-with-function.cpp
    Date: 24/12/2569
*/
/*
    Hint: stoi() for converting string to int, stod() for converting string to double
    stoi() is similar to int() in Python.
    stod() is similar to float() in Python.
*/
#include <iostream>
#include <string>
using namespace std;
//function declarations
string input(string prompt); 
float areaCircle(double radius);
float areaRectangle(double length, double width);
float areaTriangle(double base, double height);
const float PI {3.14159};

int main() {
    
    // task 1 bring the menu functionality from menu.cpp and modify it to use functions

    string menu1 = "1.Circle";
    string menu2 = "2.Rectangle";
    string menu3 = "3.Triangle";
    string menu0 = "0.Exit";
    int user_input = {};
    
    // double radius {};
    double length {};
    double width {};
    double base {};
    double height {};
    double area {};
    double ip {};
    double ip2 {};
    
    cout << menu1 << endl;
    cout << menu2 << endl;
    cout << menu3 << endl;
    cout << menu0 << endl;

    do{
        cout << "your choice ";
        cin >> user_input;
        cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        switch (user_input)
        {
            case 1:
            ip = stod(input("Enter the radius of the circle: "));
            areaCircle(ip);
            break;
            
            case 2:
                ip = stod(input("Enter the length of the rectangle: "));
                ip2 = stod(input("Enter the width of the rectangle: "));
                areaRectangle(ip, ip2);
                break;
            
            case 3:
                ip = stod(input("Enter the base of the triangle: "));
                ip2 = stod(input("Enter the height of the triangle: "));
                areaTriangle(ip, ip2);
                break;
            
            case 0:
                cout << "Exiting the program.";
                break;

            default:
                cout << "Invalid choice. Please try again." << endl;
                break;
        }
    }
    while (user_input != 0);
    
    return 0;
}
string input(string prompt) {
    // Function to get input from the user with a prompt message
    // Display the prompt and get input from the user
    // Return the input value as a string
        string value;
        cout << prompt;
        getline(cin, value); // Get the input from the user as a string
        return value;
}
float areaCircle(double radius) {
    // Function to calculate the area of a circle given its radius
    // task 2 Calculate the area of the circle using the formula PI * radius * radius
    // Return the calculated area of the circle
    float circle_area = PI * radius * radius;
    cout << "The area of the circle with radius " << radius << " is " << circle_area << endl;
    return circle_area;
    
}
float areaRectangle(double length, double width) {
    // Function to calculate the area of a rectangle given its length and width
    // task 3 Calculate the area of the rectangle using the formula length * width
    // Return the calculated area of the rectangle
    float rectangle_area = length * width;
    cout << "The area of the rectangle with length " << length << " and width " << width << " is " << rectangle_area << endl;
    return rectangle_area;
    
}
float areaTriangle(double base, double height) {
    // Function to calculate the area of a triangle given its base and height
    // task 4 Calculate the area of the triangle using the formula 0.5 * base * height
    // Return the calculated area of the triangle
    float triangle_area = 0.5 * base * height;
    cout << "The area of the triangle with base " << base << " and height " << height << " is " << triangle_area << endl;
    return triangle_area;
    
}