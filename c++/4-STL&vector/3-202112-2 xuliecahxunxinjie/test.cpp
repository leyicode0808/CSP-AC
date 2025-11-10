/*#include<bits/stdc++.h>
using namespace std;
int f(int x,vector<long long> A,int n){
    for(int i=0;i<n;i++){
        if(x>=A[i]&&x<A[i+1]){
            return i;
        }
        else if(x>=A[n]){
            return n;
        }
    }
    return -1;
}
int g(int x,long long r){
    return x/r;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    long long N;
    cin>>n>>N;
    vector<long long>A(n+1);
    A[0]=0;
    long long r=N/(n+1);
    long long error=0;
    for(int i=1;i<n+1;i++){

        //cout<<i<<endl;
        cin>>A[i];
       
    }
    for(int j=0;j<N;j++){
        error+=abs(f(j,A,n)-g(j,r));
    }
    cout<<error<<endl;
    return 0;
}
*/
//70分