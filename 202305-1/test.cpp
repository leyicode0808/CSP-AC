#include<bits/stdc++.h>
using namespace std;
int ifchu(char a[8][8],char b[8][8]){
	for(int i=0;i<8;i++){
		for(int j=0;j<8;j++){
			if(a[i][j]!=b[i][j]){
				return 1;//不同返回1
				
			}
		}
	}
	return 0;
}
int cnt(char A[][8][8],char B[8][8],int t){
	int x=1;//默认 出现次
	for(int i=0;i<t;i++) {
		if(ifchu(A[i],B)==0){//相同才加出现次数
			x++;
		}
	}
	return x;
}
int main(){
	int n;
	cin>>n;
	char A[n][8][8];
	for(int i=0;i<n;i++){
		for(int k1=0;k1<8;k1++){
			for(int k2=0;k2<8;k2++){
				cin>>A[i][k1][k2];
			}
		}
		
	}
    //cout<<"1"<<endl;
	for(int j=1;j<n;j++){
        
		cout<<cnt(A,A[j],j)<<endl;	
	}

	return 0;
} 

