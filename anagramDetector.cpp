#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main(){
    string num1, num2;
    cout << "Enter number 1: ";
    cin >> num1;
    cout << "Enter number 2: ";
    cin >> num2;

    int x = num1.size();
    int y = num2.length();

    if (x != y) {
        cout << "These numbers are not anagrams.\n";
    } 
    else {
        // Sort both strings
        sort(num1.begin(), num1.end());
        sort(num2.begin(), num2.end());
        
        // Compare sorted strings
        if (num1 == num2) {
            cout << "These numbers are anagrams.\n";
        } 
        else {
            cout << "These numbers are not anagrams.\n";
        }
    }

    return 0;
}
