/*问题描述
给定 n 个数，请找出其中相差（差的绝对值）最小的两个数，输出它们的差值的绝对值。
3.17.3 输入格式
输入第一行包含一个整数 n。第二行包含 n 个正整数，相邻整数之间使用一个空格分隔。
3.17.4 输出格式
输出一个整数，表示答案。
3.17.5 样例 1 输入
5
1 5 4 8 20
3.17.6 样例 1 输出
1
3.17.7 样例 1 解释
相差最小的两个数是 5 和 4，它们之间的差值是 1。
3.17.8 样例 2 输入
5
9 3 6 1 3
3.17.9 样例 2 输出
0
3.17.10 样例 2 解释
有两个相同的数 3，它们之间的差值是 0。
77
3.17 201712-1 最小差值
3.17.11 数据规模和约定
对于所有评测用例，2 ≤ n ≤ 1000，每个给定的整数都是不超过 10000 的正整数。
3.17.12 题目解析
数据量很小，2 ≤ n ≤ 1000，可以直接存下全部数据，排序后遍历所有数据找出最小差值。*/
//原版
/*#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int n;cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];        
    }
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1-i;j++){
            if(a[j]>a[j+1]){
                int temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    int min=abs(a[0]-a[1]);
    for(int i=1;i<n-1;i++){
        if(min>abs(a[i]-a[i+1])){
            min=abs(a[i]-a[i+1]);
        }
    }
    cout<<min;
}*/
//sort版
/*
#include<iostream>
#include<cmath>
#include<algorithm>
using namespace std;
int main(){
    int n;cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];        
    }
    sort(a,a+n);
    int min=abs(a[0]-a[1]);
    for(int i=1;i<n-1;i++){
        if(min>abs(a[i]-a[i+1])){
            min=abs(a[i]-a[i+1]);
        }
    }
    cout<<min;
}*/
//bits/stdc++.h版
/*#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];        
    }
    sort(a,a+n);
    int min=abs(a[0]-a[1]);
    for(int i=1;i<n-1;i++){
        if(min>abs(a[i]-a[i+1])){
            min=abs(a[i]-a[i+1]);
        }
    }
    cout<<min;
}*/
//vector版
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];        
    }
    sort(a.begin(),a.end());
    int min=abs(a[0]-a[1]);
    for(int i=1;i<n-1;i++){
        if(min>abs(a[i]-a[i+1])){
            min=abs(a[i]-a[i+1]);
        }
    }
    cout<<min;
}
