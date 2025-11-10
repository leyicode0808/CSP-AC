/*
题目描述
小明今天生日，他有n块蛋糕要分给朋友们吃，这n 块蛋糕（编号为1 到 n）的重量分别为a1, a2, · · · , an。

小明想分给每个朋友至少重量为 k 的蛋糕。小明的朋友们已经排好队准备领蛋糕，对于每个朋友，小
明总是
先将自己手中编号最小的蛋糕分给他，当这个朋友所分得蛋糕的重量不到 k 时，再继续将剩下
的蛋糕中编号最小的给他，直到小明的蛋糕分完或者这个朋友分到的蛋糕的总重量大于等于 k。
请问当小明的蛋糕分完时，总共有多少个朋友分到了蛋糕。
 输入格式
输入的第一行包含了两个整数 n,k，意义如上所述。
第二行包含 n 个正整数，依次表示 a1, a2, · · · , an。
 输出格式
输出一个整数，表示有多少个朋友分到了蛋糕。
样例 1 输入

6 9
2 6 5 6 3 5
样例 1 输出
3
*/
//90分
/*#include<iostream>
using namespace std;
int main(){
    int n,k;cin>>n>>k;
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    
    int sum=a[0];
    int cnt=0;
    int idex=1;
    if(sum>=k){
        cnt++;
    }
    else{
        for(int j=idex;j<n;j++){
            sum+=a[j];
            if((sum>=k&&j<=n-1)||(j==n-1&&sum<k)){
                cnt++;
                idex=j+1;
                sum=0;
            }
        }
    }
    cout<<cnt;

}*/
//100
#include <iostream>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    int a[n];

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int sum = 0;
    int cnt = 0;

    for (int i = 0; i < n; ) {
        sum += a[i++];
        if (sum >= k) {
            cnt++;
            sum = 0;  // 一旦 sum 达到或超过 k，重置 sum 并开始新一轮计数
        }
    }
    
    // 如果最后一组数字之和小于 k 且未被计数，则也应计数
    if (sum > 0 && sum < k) {
        cnt++;
    }

    cout << cnt << endl;
    return 0;
}