#include <iostream>
#include <cmath>
using namespace std;

int main(){
    int n;
    int DigitSum = 0; //Assigning a variable
    cout<<"Enter n: ";
    cin>>n;
    int j=n;
    while(n>0){
    int LastDigit = n%10;
    n = n/10;
    DigitSum += pow(LastDigit,3);
    }
    cout<< DigitSum<<endl;  
    if(j == DigitSum){
    cout<<"It is an armstrong number\n";}
    else{
    cout<<"It is not an armstrong number\n";
    }
    

    }
