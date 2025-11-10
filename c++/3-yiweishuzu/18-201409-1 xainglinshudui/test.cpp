#include<bits/stdc++.h>
using namespace std;
bool cmp(int x,int y){
    return x<y;
}
int main(){
    int n;cin>>n;
    vector<int>nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    sort(nums.begin(),nums.end(),cmp);
    int x=0;//记录次数
    for(int i=0;i<n-1;i++){
        if(nums[i+1]-nums[i]==1)x++;
    }
    cout<<x;









}