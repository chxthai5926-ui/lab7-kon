#include<iostream>
#include<string>
using namespace std;

int main(){
  string password;
  cout << "Create a password: ";
  cin >> password;
  int i = 0;
  int j = 0;
  while(i < 9){
    if(password[i] == '7'){
      if(password[i + 1] == '7'){
        if(password[i + 2] == '7'){
            if(password[i + 3] == '7'){
              cout << "Bad password.";
              i = 9;
              j = 9;
            }
            else{
              cout << "Good password.";
              i = 9;
              j = 9;
            }
        }
      }
    }
    i++;
    j++;
    if(j == 9){
      cout << "Bad password.";
  }
}
  return 0;
}
