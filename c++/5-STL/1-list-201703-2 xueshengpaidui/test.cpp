#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    list<int>A(n);
    int cnt=0;
    for(auto& it:A){
        it=++cnt;
    }
    while(m--){
        int q,p;
        cin>>p>>q;
        auto it=find(A.begin(),A.end(),p);
        if(q<0){
            auto temp=it;
            advance(temp,q);
            A.splice(temp,A,it);
        }
        else{
            auto temp=it;
            advance(temp,q+1);
            A.splice(temp,A,it);
        }
    }
    for(auto it:A){
        cout<<it<<" ";
    }
    cout<<endl;
    return 0;

    
}