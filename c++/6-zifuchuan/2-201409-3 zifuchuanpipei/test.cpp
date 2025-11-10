#include<bits/stdc++.h>
using namespace std;
bool isin(string a,int mod,string need){
    int x=a.length();
    int y=need.length();

    if(mod==1){
        //大小写敏感
        return a.find(need) != string::npos;
    }
    else{
        transform(a.begin(), a.end(), a.begin(), ::tolower);
        transform(need.begin(), need.end(), need.begin(), ::tolower);
        return a.find(need) != string::npos;
    }
    return false;
}
int main(){
    string need;
    cin>>need;
    int mod;cin>>mod;
    int n;cin>>n;
    string a[n];
    for(int i=0;i<n;i++){
        getline(cin,a[i]);
        if(isin(a[i],mod,need)){
            cout<<a[i]<<endl;
        }
    }
    return 0;
}