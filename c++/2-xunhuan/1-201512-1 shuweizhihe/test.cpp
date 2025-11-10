/*给定一个十进制整数 n，输出 n 的各位数字之和。*/
#include<iostream>
using namespace std;
int main(){
    long long n;
    cin>>n;
    int sum=0;
    while(n>=1){
        sum+=n%10;
        n/=10;
    }
    cout<<sum<<endl;

    return 0;
}
//例题
/*
1 #include <iostream>
2 using namespace std;
3 int main()
4 {
5 long long n;
6 cin >> n; //读入长整数n
7 long long sum=0;
8 while(n>0) //不断将n的末位加到sum中，直到n变为0
9 {
10 sum+=n%10;
11 n/=10;
12 }
13 cout << sum; //输出和
14 return 0;
15 }
*/