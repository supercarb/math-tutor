/*
 * Program: Math Tutor
 * Description: Displays two random numbers to be added together.
 *              The program pauses while the student works the problem.
 *              When the student presses Enter, the correct answer is shown.
 */

#include <iostream>
#include <cstdlib>   // rand(), srand()
#include <ctime>     // time()
#include <string>
using namespace std;

int main()
{
    // Seed the random number generator with the current time
    srand(static_cast<unsigned int>(time(0)));

    // Generate two random numbers between 0 and 999
    int num1 = rand() % 1000;
    int num2 = rand() % 1000;

    // Display the addition problem
    cout << "Math Tutor - Addition Practice" << endl;
    cout << "------------------------------" << endl;
    cout << endl;
    cout << "  " << num1  << endl;
    cout << "+"      << num2  << endl;
    cout << "------" << endl;
    cout << endl;

    // Pause for the student to work the problem
    cout << "Work the problem, then press Enter to see the answer...";
    cin.ignore();        // wait for Enter key

    // Display the complete problem with solution
    int answer = num1 + num2;
    cout << endl;
    cout << "  " << num1   << endl;
    cout << "+" <<  num2   << endl;
    cout << "------"       << endl;
    cout << "  " << answer << endl;
    cout << endl;

    return 0;
}
