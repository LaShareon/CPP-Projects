// La'Shareon Snow
// Homework #2
// This program prints elephant ASCII Art, prints the sum and product of 3 numbers
// and using a radius it print the area of a circle, volume of a sphere, and surface area of a sphere.
#include <iostream>
using namespace std;

int main()
{
    // Program 1
    cout << "Program 1 - ASCII elephant\n";
    cout << "           /  \\~~~/  \\    \n";
    cout << "     ,----(     ..    )   \n";
    cout << "    /      \\__     __/     \n";
    cout << "   /|         (\\  |(  \n";
    cout << "  ^ \\   /___\\  /\\ |   hjw  \n";
    cout << "     |__|   |__|-\"    `97   \n\n";
    // Program 2
    cout << "Program 2\n";
    float N1, N2, N3;
    cout << "This program calculates the sum and product of three numbers.\n";
    cout << "Enter the first number: ";
    cin >> N1;
    cout << "Enter the second number: ";
    cin >> N2;
    cout << "Enter the third number: ";
    cin >> N3;
    cout << "The sum is " << N1 + N2 + N3 << endl;
    cout << "The product is " << N1 * N2 * N3 << endl << endl;
    //Program 3
    const float Pi = 3.1416;
    cout << "Program 3\n";
    cout << "This calculates the area of a circle, volume of a sphere, and surface area of a sphere.\n";
    cout << "Enter a radius: ";
    float Radius;
    cin >> Radius;
    cout << "Area of a circle = " << Pi * Radius * Radius << endl;
    float volume, surface;
    volume = (4.0/3.0) * Pi * Radius * Radius * Radius;
    surface = 4 * Pi * Radius * Radius;
    cout << "Volume of a sphere is " << volume << " cubic inches " << endl;
    cout << "Surface area of a sphere is " << surface << " square inches " << endl;


    return 0;
}
