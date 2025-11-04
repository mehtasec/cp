// calculate sum of numbers from 1 to n
// #include <iostream>
// using namespace std;
// 
// int main() {
//     cout << "the number to which you want to add [1-n] ";
//     int n;
//     cin >> n;
// 
//     int i;
//     int sum = 0;
//     for(i=1; i<=n; i++) {
//         sum = sum + i;
//     }
//     
//     cout << "the sum is: " << sum << endl;
// }


// // solve using while loop
#include <iostream>
using namespace std;

int main() {
    int i=1, n, sum = 0;
    cout << "value of n: ";
    cin >> n; 
    while (i<=n) {
        sum = sum + i;
        i++ ;
    }

    cout << "the sum is: " << sum << endl ;

}
