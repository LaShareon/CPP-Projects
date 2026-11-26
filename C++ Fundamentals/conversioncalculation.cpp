// LaShareon Snow
//Project #4


#include <iostream>
using namespace std;
int main()
{
    int Choice = 0;
    while (Choice != 6)
{
    cout << " ------------------ Main Menu ------------------ \n";
    cout << " 1 = Convert Fahrenheit to Celsius \n";
    cout << " 2 = Convert Miles to Kilometers \n ";
    cout << "3 = Convert Pounds to Kilograms \n";
    cout << " 4 = Calculate value of coins \n";
    cout << " 5 = Print for loop patterns \n";
    cout << " 6 = Exit \n";
    cout << "Enter your Choice = ";
    cin >> Choice;
    if (Choice == 1)
    {
        double Fahrenheit;
        cout << "Enter Fahrenheit: ";
        cin >> Fahrenheit;
        cout << "Celsius = " << (Fahrenheit - 32) * 5 / 9 << endl;
    }
    if (Choice == 2)
    {
        double Miles;
        cout << "Enter Miles: ";
        cin >> Miles;
        cout << "Kilometers = " << Miles * 1.60934 << endl;
    }
    if (Choice == 3)
    {
        double Pounds;
        cout << "Enter Pounds: ";
        cin >> Pounds;
        cout << "Kilograms = " << Pounds * 0.453592 << endl;
    }
    if (Choice == 4)
    {
        int pennies, nickles, dimes, quarters;
        cout << "How many pennies do you have? ";
        cin >> pennies;
        cout << "How many nickles do you have? ";
        cin >> nickles;
        cout << "How many dimes do you have? ";
        cin >> dimes;
        cout << "How many quarters do you have? ";
        cin >> quarters;
        float dollarvalue = pennies * 0.01 + nickles * 0.05 + dimes * 0.10 + quarters * 0.25;
        cout << "Dollar value of coins = $" << dollarvalue << endl;
        if (dollarvalue < 0.50)
        cout << "You wont be able to get anything in this economy \n";
        else if (dollarvalue >= 0.50 && dollarvalue < 2.00)
        cout << "You can go to the corner store and get you a bag of chips\n";
        else if (dollarvalue >= 2.00 && dollarvalue < 5.00)
        cout << "You can get something off the dollar menu if you budget carefully \n";
        else if (dollarvalue >= 5.00)
        cout << "You can get food and dessert with all those coins\n";
    }
    if (Choice ==5)
    {
        int count = 0;
        cout << "-------- Pattern 1 --------\n";
        for (int i = 105; i <= 500; i+=5)
        {
            cout << i << " ";
            count ++;
            if (count % 20 == 0)
            cout << endl;
        }
        cout << "-------- Pattern 2 --------\n";
        for (int i = 1; i <= 10; i++)
        {
            for (int j = 1; j <= i; j++)
            {
                cout << "* ";
            }
            cout << endl;
        }
        cout << "-------- Pattern 3 --------\n";
         for (int i = 10; i >= 1; i--)
        {
            for (int j = 1; j <= i; j++)
            {
                cout << "$ ";
            }
            cout << endl;
        }

    }




}

    return 0;
}
