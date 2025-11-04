#include <iostream>
using namespace std;

int main() {
    // take user input
    int a,b ;
    cout << "put the first number " ;
    cin >> a ;

    cout << "put the second number " ;
    cin >> b;

    int sum = a+b;
    int difference = a-b;
    int product = a*b;
    float division = (float)a/b;

    //print values 
    cout << "the sum is " << sum << endl;
    cout << "the difference is: " << difference << endl;
    cout << "the product is: " << product << endl;
    cout << "the quotient is: " << division << endl;
}
