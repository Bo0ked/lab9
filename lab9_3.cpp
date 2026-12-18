/*
"Enter your age: "
"Enter your height: "
"Enter your bounty: "
"Your character = "
"Zoro"
"Sanji"
"Usopp"
"Chopper"
"Franky"
"Brook"
"Jinbe"
*/

#include <iostream>
#include <string>
using namespace std;
int main(){
    int age,h;
    long long bo;
    string N;
    cout << "Enter your age: ";
    cin >> age;
    if(age<=25){
        cout << "Enter your height: ";
        cin >> h;
        if(h<100)cout << "Your character = Chopper";
        else if(h<180)cout << "Your character = Usopp";
        else{
        cout << "Enter your bounty: ";
        cin >> bo;
        N = (bo > 1100000000) ? "Zoro":"Sanji";
        cout << "Your character = " << N;}
    }
    else{
        if(age <= 60){
            cout << "Enter your bounty: ";
            cin >> bo;
            N = (bo > 500000000) ? "Jinbe":"Franky"; 
            cout << "Your character = " << N;
        }
        else cout << "Your character = Brook";
    }

}
