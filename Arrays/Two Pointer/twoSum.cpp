#include<bits/stdc++.h>
using namespace std;
vector<int> TwoSum (vector<int> & nums,int target){
    int i=0;
    int j=nums.size();
    while(i<j){
        int sum=nums[i]+nums[j];
        if(sum==target){
            return {i+1, j+1};
        }
        else if(sum < target){
            i++;
        }else{
            j--;
        }
    }
    return {};
}
int main(){
    int target; cin>>target;
    int n; cin>>n;
    vector<int> nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    vector<int> index=TwoSum(nums,target);
    for(int i=0;i<index.size();i++){
        cout<<index[i]<<" ";
    }
}
