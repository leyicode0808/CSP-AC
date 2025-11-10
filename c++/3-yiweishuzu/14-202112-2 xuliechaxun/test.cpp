/*
1.输入n,N;
   输入n个a1,a2,a3....an;
   a0=0
   ************
   *a0    a1 a2 a3...an*
   *1+     n            =1+n个
   且0=a0<a1<a2<a3<......<an<N
2.计算sum（A）
  




*/
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,N;
    cin>>n>>N;
    int sum=0;
    vector<int>A(n+1);
    A[0]=0;
    int i=1;
    for(i;i<n+1;i++){

        cout<<i<<endl;
        cin>>A[i];
        sum+=(A[i]-A[i-1])*(i-1);
        //cout<<sum<<" ";
        //cout<<i<<endl;
    }
    //cout<<i<<endl;
    //循环外的i是刚好不满足循环内条件的i
    sum+=(N-A[i-1])*(i-1);  
    cout<<sum<<endl;
    return 0;
}