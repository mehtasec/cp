// sum of odd numbers from 1 to n using for loop
/*
#include <iostream>
using namespace std;

int main() {
    int i, n, sum=0;
    cout << "the number to which you want to add: " ;
    cin >> n;
    
    for(i=1; i<=n; i=i+2 ) {
        sum = sum + i;
    }
    
    cout << sum;

    // you can also use the module as per the solution: https://youtu.be/qR9U6bKxJ7g?si=SNluaYHiVAyeEgsx&t=3611

}
*/


// sum of odd numbers from 1 to n using while loop
/*
#include <iostream>
using namespace std;

int main() {
    int i=1, n, sum=0;
    cout << "value of n: ";
    cin >> n;
    
    while(i<=n) {
        sum = sum + i;
        i = i+2;    
    }
    
    cout << "the sum of of 1-n is: " << sum;

}
*/

// sum of even numbers from 1 to n using for loop

#include <iostream>
using namespace std;

int main() {
    int i, n, sum=0;
    cout << "value of n: ";
    cin >> n;

    for(i=1; i<=n; i++) {
        if(i%2==0){
            sum = sum + i;
        }

    }
    cout << "sum is: " << sum;
}
