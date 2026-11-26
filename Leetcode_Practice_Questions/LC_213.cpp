#include<iostream>
#include<vector>
#include<string>
using namespace std;
int roblinear(vector<int>& nums, int start, int end){
    int prev1 = 0;
    int prev2 = 0;
    for(int i = start; i <= end; i++){
        int maxnum = max(prev1, prev2 + nums[i]);
        prev2 = prev1;
        prev1 = maxnum;
    }
    return prev1;
}
int maxamount(vector<int>& nums, int n){
    if(n == 1){
        return nums[0];
    }
    return max(roblinear(nums, 0, n - 2), roblinear(nums, 1, n - 1));
}
int main(){
    int n;
    cout << "Enter the number of houses: ";
    cin >> n;
    vector<int> nums(n);
    cout << "Enter the houses with their amount: ";
    for(int i = 0; i < n; i++){
        cin >> nums[i];
    }
    int result = maxamount(nums,n);
    cout << "The maximum amount of money the thief can rob is: " << result << endl;
    return 0;
}