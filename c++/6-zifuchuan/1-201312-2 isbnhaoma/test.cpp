#include<bits/stdc++.h>
using namespace std;
int main(){
    string isbn;
    getline(cin,isbn);
    int sum=0;
    int m=1;
    for(int i=0;i<isbn.length()-1;i++){
        if(isbn[i]!='-'){
            sum+=(isbn[i]-'0')*m;
            m++;
        }
    }
    //cout<<sum;
    int x=sum%11;//计算识别码
    char x2;
    if(x==10){
        x2='X';
    }
    else{
        x2=x+'0';
    }
    //cout<<x2;
    if(isbn[isbn.length()-1]==x2){
        cout<<"Right"<<endl;
    }
    else{
        for(int i=0;i<isbn.length()-1;i++){
            cout<<isbn[i];
        }
        cout<<x2;
    }
    return 0;
} 