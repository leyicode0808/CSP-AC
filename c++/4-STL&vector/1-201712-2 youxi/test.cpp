/*
有 n 个小朋友围成一圈玩游戏，小朋友从 1 至 n 编号，2 号小朋友坐在 1 号小朋友的顺时针方向，
3 号小朋友坐在 2 号小朋友的顺时针方向，· · · · · · , 1 号小朋友坐在 n 号小朋友的顺时针方向。
游戏开始，从 1 号小朋友开始顺时针报数，接下来每个小朋友的报数是上一个小朋友报的数加 1 。
若一个小朋友报的数为 k 的倍数或其末位数 (即数的个位) 为 k，则该小朋友被淘汰出局，不再参加以
后的报数。当游戏中只剩下一个小朋友时，该小朋友获胜。
例如，当 n = 5, k = 2 时：
1 号小朋友报数 1 ；
2 号小朋友报数 2 淘汰；
3 号小朋友报数 3 ；
4 号小朋友报数 4 淘汰；
5 号小朋友报数 5 ；
1 号小朋友报数 6 淘汰；
3 号小朋友报数 7 ；
5 号小朋友报数 8 淘汰；
3 号小朋友获胜。
给定 n 和 k，请问最后获胜的小朋友编号为多少？
*/
//10分（悲
/*
#include<bits/stdc++.h>
using namespace std;

bool check(int x,int k){
if(x%k==0){
return true;
}
else if(x%10==k){
return true;
}
return false;
}
int main(){
int n,k;
cin>>n>>k;
vector<int>nums(n,1);
int i=0;//记录下标；
int j=1;//记录报数
int cnt=n;//记录nums中的非零元素个数
int idex=-1;
while(cnt!=1){
cnt=0;
if(nums[i]==0){
i++;
if(i==n)i=0;
}
else{
idex=i;
}
nums[i]=j;//报数
if(check(nums[i],k)){
nums[i]=0;
}
for(int j:nums){
if(j!=0){
cnt++;
}
}
i++;
j++;

    if(i==n)i=0;
    //cout<<i;
}
cout<<idex+1<<endl;
return 0; */
#include<bits/stdc++.h>
using namespace std;
bool check(int x,int k){
    if(x%k==0||x%10==k){
        return true;
    }
    return false;
}

int main(){
    int n,k;
    cin>>n>>k;
    vector<int>nums(n,-1);
    int j=1;//记录报数
    int cnt=n;//记录存货人数
    for(int i=0;i<n;i=(i+1)%n){//首先看是否淘汰
        if(nums[i]==0){
            //表示已经淘汰
        }
        else if(nums[i]!=0){
            nums[i]=j;//报数，之后看是否淘汰
            j++;//j自增
            if(check(nums[i],k)){
                nums[i]=0;
                cnt--;
                if(cnt==1){
                    break;
                }
            }
            else{
                ;
            }
        }
    }
    for(int i=0;i<n;i++){
        if(nums[i]!=0){
            cout<<i+1<<endl;
            return 0;
        }
    }
    cout<<"error"<<endl;
    return 0;
}
//100!!!!!!!!