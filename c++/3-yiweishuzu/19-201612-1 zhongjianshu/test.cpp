#include<bits/stdc++.h>
using namespace std;
bool cmp(int x,int y){
    return x<y;
}
int main(){
    int n;cin>>n;
    vector<int>nums(n);
    for(int i=0;i<n;++i){
        cin>>nums[i];
    }
    sort(nums.begin(),nums.end(),cmp);
    
    /*for(int i=0;i<n;++i){
        cout<<nums[i];
    }*/
    int mid = -1; // 默认设置为-1，以便在不对称的情况下输出

    if (n % 2 != 0) { // 奇数长度
        mid = nums[n / 2];
        int i = n / 2 - 1, j = n / 2 + 1;
        while (i >= 0 && j < n) {
            if (nums[i] != nums[j]&&(nums[i]==mid||nums[j]==mid)) {// 1 3  5 6 7
                cout << "-1" << endl;
                return 0;
            }
            --i;
            ++j;
        }
        cout << mid << endl;
    } else { // 偶数长度
        if (nums[n / 2] != nums[n / 2 - 1]) {
            cout << "-1" << endl;
            return 0;
        } else {
            mid = nums[n / 2];
            int i = n / 2 - 2, j = n / 2 + 1;
            while (i >= 0 && j < n) {
                if (nums[i] != nums[j]&&(nums[i]==mid||nums[j]==mid)) {
                    cout << "-1" << endl;
                    return 0;
                }
                --i;
                ++j;
            }
            cout << mid << endl;
        }
    }
    return 0;
}
// 1 2 3 3 3 3 5
//1 2 3 4 5
//2 6 5 6 3 5
//2 3 5 5 6 6
//0 1 2 3 4 5 //n=6
//0 1 2 3 4//n=5
