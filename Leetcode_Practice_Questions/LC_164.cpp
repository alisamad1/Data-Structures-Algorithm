#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;
int maximumgap(vector<int> nums, int n){
    sort(nums.begin(), nums.end());
    int i = 0;
    int diff = 0;
    if(n < 2){
        return 0;
    }
    while(i < n - 1){
        diff = max(diff, nums[i+1] - nums[i]);
        i++;
    }
    return diff;
}
int main(){
    int n;
    cout << "Enter the number of numbers: ";
    cin >> n;
    vector<int> nums(n);
    cout << "Enter the numbers of the array: ";
    for(int i = 0; i < n; i++){
        cin >> nums[i];
    }
    int result = maximumgap(nums, n);
    cout << "The Maximum gap is: " << result << endl;
    return 0;
}