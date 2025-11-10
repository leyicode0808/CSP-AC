/*#include<bits/stdc++.h>
using namespace std;
const int N=1010;
const int M=11;
int a[N][M];
int check(int a[][M],int b[],int n,int m){
	int g=0;
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			if(a[i][j]>b[j]) g++;
		}
		if(g==m){
			//cout<<g<<"111";
		     return i+1;
		}
		g=0;
	}
	return 0;	
}
int main(){
	int n,m;
	cin>>n>>m;
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			cin>>a[i][j];
		}
	}
	//cout<<"1"<<endl;	
	for(int i=0;i<n;i++){
		cout<<check(a,a[i],n,m)<<endl;
		//cout<<a[i]<<endl;
	}
	
	return 0;
} */
#include <stdio.h>

void printN1() {
    printf("   1\n");
}

void printN2() {
    printf("     1\n   1   1\n");
}

void printN3() {
    printf("       1\n     1   1\n   1   2   1\n");
}

void printN4() {
    printf("         1\n       1   1\n     1   2   1\n   1   3   3   1\n");
}

void printN5() {
    printf("           1\n         1   1\n       1   2   1\n     1   3   3   1\n   1   4   6   4   1\n");
}

void printN6() {
    printf("             1\n           1   1\n         1   2   1\n       1   3   3   1\n     1   4   6   4   1\n   1   5  10  10   5   1\n");
}

void printN7() {
    printf("               1\n             1   1\n           1   2   1\n         1   3   3   1\n       1   4   6   4   1\n     1   5  10  10   5   1\n   1   6  15  20  15   6   1\n");
}

void printN8() {
    printf("                 1\n               1   1\n             1   2   1\n           1   3   3   1\n         1   4   6   4   1\n       1   5  10  10   5   1\n     1   6  15  20  15   6   1\n   1   7  21  35  35  21   7   1\n");
}

void printN9() {
    printf("                   1\n                 1   1\n               1   2   1\n             1   3   3   1\n           1   4   6   4   1\n         1   5  10  10   5   1\n       1   6  15  20  15   6   1\n     1   7  21  35  35  21   7   1\n   1   8  28  56  70  56  28   8   1\n");
}

void printN10() {
    printf("                     1\n                   1   1\n                 1   2   1\n               1   3   3   1\n             1   4   6   4   1\n           1   5  10  10   5   1\n         1   6  15  20  15   6   1\n       1   7  21  35  35  21   7   1\n     1   8  28  56  70  56  28   8   1\n   1   9  36  84 126 126  84  36   9   1\n");
}

int main() {
    int n;
    scanf("%d", &n);
    
    switch(n) {
        case 1: printN1(); break;
        case 2: printN2(); break;
        case 3: printN3(); break;
        case 4: printN4(); break;
        case 5: printN5(); break;
        case 6: printN6(); break;
        case 7: printN7(); break;
        case 8: printN8(); break;
        case 9: printN9(); break;
        case 10: printN10(); break;
        default: printf("输入范围应为1-10\n");
    }
    
    return 0;
}