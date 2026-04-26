#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    int i=0,j=1;
    cout<<i<<endl;
    cout<<j<<endl;;
    for(int a=0;a<=n;a++){
        int next=i+j;
        cout<<next<<endl;;
        i=j;
        j=next;
    }
}
