/*
2 问题描述
考虑一个简单的二分类问题——将二维平面上的点分为 A 和 B 两类。
训练数据包含 n 个点，其中第 i 个点 (1 ≤ i ≤ n) 可以表示为一个三元组 (xi
, yi
, typei)，即该点的
横坐标、纵坐标和类别。
在二维平面上, 任意一条直线可以表示为 θ0 + θ1x + θ2y = 0 的形式，即由 θ0、θ1 和 θ2 三个参数
确定该直线，且满足 θ1、θ2 不同时为 0 。
基于这 n 个已知类别的点，我们想要在平面上
找到一条直线作为一个
线性分类器。
具体来说，这
条线要把训练数据中的
 A、B 两类点完美分隔开来，即一侧只有 A 类点、另一侧只有 B 类点。这样，
对于任意一个的末知类别的点，我们就可以根据它是位于直线的哪一侧来预测它的类别了。
在本题中我们仅需要处理 m 个如下查询：给定一条直线，判断它是否能将训练数据中的 A、B 两
类点完美分开。
 输入格式
从标准输入读入数据。
输入共 n + m + 1 行。
第一行包含用空格分隔的两个正整数 n 和 m，分别表示点和查询的个数。
第二行到第 n+ 1 行依次输入 n 个点的信息。第 i+ 1 行 (1 ≤ i ≤ n) 包含用空格分割的三项 xi、yi、
typei，分别代表第 i 个点的横、纵坐标和类别，其中坐标为整数、类别为一个大写英文字母 A 或 B。
第 n + 2 行到第 n + m + 1 行依次输入 m 个查询。第 j + n + 1 行 (1 ≤ j ≤ m) 包含用空格分隔的
三个整数 θ0、θ1 和 θ2，表示第 j 个查询中给定直线的三个参数。
3.22.4 输出格式
输出到标准输出。
输出共 m 行，每行输出一个字符串。
第 j 行 (1 ≤ j ≤ m) 输出的字符串对应第 j 个查询的结果：如果给定直线可以完美分隔 A、B 两
类点，则输出 Yes；否则输出 No。

 样例输入
9 3
1 1 A
1 0 A
1 -1 A
2 2 B
2 3 B
0 1 A
3 1 B
1 3 B
2 0 A
0 2 -3
-3 0 2
-3 1 1
 样例输出
No
No
Yes

*/
#include<bits/stdc++.h>
using namespace std;
bool check(int a,int b,int c, vector<int>& x, vector<int>& y, vector<int>& t,int n){
    
    
    int cnt1=0;
    int cnt2=0;
    for(int i=0;i<n;i++){
        if((a+b*x[i]+c*y[i])*t[i]>0){
            cnt1++;
        }
        else if((a+b*x[i]+c*y[i])*t[i]<0){
            cnt2++;
        }
    }
    //cout<<"cnt1="<<cnt1<<endl;
    //cout<<"cnt2="<<cnt2<<endl;
    if(cnt1==n||cnt2==n){
        return true;
    }
    else{
        return false;
    }
    
}
int main(){
    int n,m;cin>>n>>m;
    vector<int>x(n),y(n),t(n);
    char type;//临时存储t[i];
    for(int i=0;i<n;i++){
        cin>>x[i]>>y[i];
        cin>>type;
        if(type=='A'){
            t[i]=1;
        }
        else if(type=='B'){
            t[i]=-1;
        }
    }
    int n1,n2,n3;
    for(int j=0;j<m;j++){
        cin>>n1>>n2>>n3;
        if(check(n1,n2,n3,x,y,t,n)){
            cout<<"Yes"<<endl;
        }
        else{
            cout<<"No"<<endl;
        }
        
    }


}