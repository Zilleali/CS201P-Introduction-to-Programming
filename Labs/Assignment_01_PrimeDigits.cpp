//==============================================================
// CS201P - Programming Fundamentals
// Assignment: Prime Digits Analyzer
// Student Name: ZILL E ALI
// Student ID: BC250211064
// GitHub: github.com/zilleali/CS201P-Introduction-to-Programming
//==============================================================

#include <iostream>
using namespace std;

//--------------------------------------------------------------
// Function: isPrime
// Purpose:  Check if a single digit is a prime number
//--------------------------------------------------------------
bool isPrime(int digit) {
    if (digit == 2 || digit == 3 || digit == 5 || digit == 7)
        return true;
    else
        return false;
}

//--------------------------------------------------------------
// Function: countPrimeDigits
// Purpose:  Return total number of prime digits in the ID
//--------------------------------------------------------------
int countPrimeDigits(long studentId) {
    int count = 0;
    while (studentId > 0) {
        int digit = studentId % 10;
        if (isPrime(digit))
            count++;
        studentId /= 10;
    }
    return count;
}

//--------------------------------------------------------------
// Function: sumPrimeDigits
// Purpose:  Calculate the sum of all prime digits
//--------------------------------------------------------------
int sumPrimeDigits(long studentId) {
    int sum = 0;
    while (studentId > 0) {
        int digit = studentId % 10;
        if (isPrime(digit))
            sum += digit;
        studentId /= 10;
    }
    return sum;
}

//--------------------------------------------------------------
// Function: averagePrimeDigits
// Purpose:  Compute the average of prime digits
//--------------------------------------------------------------
double averagePrimeDigits(long studentId) {
    int count = countPrimeDigits(studentId);
    if (count == 0)
        return 0.0;  // avoid division by zero
    int sum = sumPrimeDigits(studentId);
    return (double)sum / count;
}

//--------------------------------------------------------------
// Function: maxPrimeDigit
// Purpose:  Find the maximum prime digit
//--------------------------------------------------------------
int maxPrimeDigit(long studentId) {
    int maxPrime = -1;
    while (studentId > 0) {
        int digit = studentId % 10;
        if (isPrime(digit) && digit > maxPrime)
            maxPrime = digit;
        studentId /= 10;
    }
    return maxPrime;
}

//--------------------------------------------------------------
// Function: minPrimeDigit
// Purpose:  Find the minimum prime digit
//--------------------------------------------------------------
int minPrimeDigit(long studentId) {
    int minPrime = 10; // greater than any digit
    bool found = false;
    while (studentId > 0) {
        int digit = studentId % 10;
        if (isPrime(digit)) {
            found = true;
            if (digit < minPrime)
                minPrime = digit;
        }
        studentId /= 10;
    }
    if (!found)
        return -1; // no prime digits found
    return minPrime;
}

//==============================================================
// Main Function
//==============================================================
int main() {
    // Step 1: Display full Student ID
    string studentID = "BC250211064";
    cout << "Your VU Student ID is: " << studentID << endl;

    // Step 2: Store the numeric part only
    long numericID = 250211064;
    cout << "Numerical part of your Student ID: " << numericID << endl;

    cout << "\nPrime digits found in your ID: ";

    // Step 4: Extract digits and display prime ones
    long tempID = numericID;
    bool primeFound = false;
    while (tempID > 0) {
        int digit = tempID % 10;
        if (isPrime(digit)) {
            cout << digit << " ";
            primeFound = true;
        }
        tempID /= 10;
    }

    if (!primeFound) {
        cout << "\nNo prime digits found in your Student ID." << endl;
        return 0;
    }

    // Step 5: Total prime digits
    cout << "\n\nTotal number of prime digits: " << countPrimeDigits(numericID) << endl;

    // Step 6: Sum of prime digits
    cout << "Sum of prime digits: " << sumPrimeDigits(numericID) << endl;

    // Step 7: Average of prime digits
    cout << "Average of prime digits: " << averagePrimeDigits(numericID) << endl;

    // Step 8: Maximum and Minimum prime digits
    cout << "Maximum prime digit: " << maxPrimeDigit(numericID) << endl;
    cout << "Minimum prime digit: " << minPrimeDigit(numericID) << endl;

    cout << "\nProgram execution completed successfully." << endl;

    return 0;
}
