#include<iostream>
#include<string>
using namespace std;

int main(){
    int integer;
    cout << "Enter an integer: ";
    cin >> integer;
    int even = 0;
    int odd = 0;
    while(integer != 0){
        if(integer % 2 == 0 ){
            even++;
        }
        else{
            odd++;
        }
        cout << "Enter an integer: ";
        cin >> integer;
    }
    cout << "#Even numbers = " << even << endl;
    cout << "#Odd numbers = " << odd << endl;
    return 0;
}
