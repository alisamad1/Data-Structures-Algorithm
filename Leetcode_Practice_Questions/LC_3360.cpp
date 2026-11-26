// Stone Removal Game
#include<iostream>
#include<vector>
#include<string>
using namespace std;
bool canAliceWinit(int n){
    int num = 10;
    bool flag = false;
    while(n >= num){
        n -= num;
        num--;
        flag = !flag;
    }
    return flag;
}
int main(){
    int n;
    cout << "Enter the value of n: ";
    cin >> n;
    bool result = canAliceWinit(n);
    if(result){
        cout << "Alice has won the stone removal game.";
    }
    else{
        cout << "Bob has won the stone removal game.";
    }
    return 0;
}