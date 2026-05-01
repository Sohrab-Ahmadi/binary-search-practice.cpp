#include <iostream>
using namespace std;

/*int main() {
    
    int num{};
    cin >> num;
    
    int doublenum{num * 2};
    
    int triple{num * 3};
    
    cout << "Enter a Integer: " << num << '\n' <<
    "Double that Number is: " << doublenum << '\n' <<
    "Triple that Number is: " << triple << '\n';
    return 0;
}*/

int main() {
    cout << "Enter a Integer: ";
    int num{};
    cin >> num;
    cout << num << '\n';
    
    cout << "Double that Number is: ";
    int doublenum{num * 2};
    cout << doublenum << '\n';
    
    cout << "Triple that Number is: ";
    int triple{num * 3};
    cout << triple << '\n';
    
    return 0;
}