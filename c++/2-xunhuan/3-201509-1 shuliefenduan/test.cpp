/*
给定一个整数数列，数列中连续相同的最长整数序列算成一段，问数列中共有多少段？
输入格式
输入的第一行包含一个整数 n，表示数列中整数的个数。
第二行包含 n 个整数 a1, a2, · · · , an，表示给定的数列，相邻的整数之间用一个空格分隔。
 输出格式
输出一个整数，表示给定的数列有多个段。
*/
#include<iostream>
using namespace std;
int main(){
    int n;cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
    cin>>a[i];
    }
    int xiangtong=a[0];
    int cishu=1;
    for(int i=1;i<n;i++){
        
        if(xiangtong!=a[i])
        {
            cishu+=1;
            xiangtong=a[i];
        }
        //cout<<a[i]<<endl;
        
    }

    cout<<cishu<<endl;
}
//例题
/*
1 #include <iostream>
2 using namespace std;
3
4 int main() {
5 int n;
6 cin >> n;
7 int pre, cnt = 1; // pre表示前一个数，cnt表示当前连续相同的整数序列的长度
8 cin >> pre;
9 for (int i = 2; i <= n; ++i) {
10 int x;
11 cin >> x;
12 if (x != pre) { // 出现一个新的整数，说明前面的连续相同的整数序列已经结束
13 cnt++; // 新增一段
14 pre = x; // 更新前一个数
15 }
16 }
17 cout << cnt << endl;
18 return 0;
19 }

*/