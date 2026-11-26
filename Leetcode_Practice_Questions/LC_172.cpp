#include <iostream>
#include <string>
#include <vector>
using namespace std;
int trailingzeros(int n){
    int ans = 0;
    while(n > 0){
        n = n / 5;
        ans = ans + n;
    }
    return ans;
}
int main(){
    int n;
    cout << "Enter the value of n: ";
    cin >> n;
    int result = trailingzeros(n);
    cout << "The number of Zeros trailing the number " << n << " is: " << result << endl;
    return 0;
}