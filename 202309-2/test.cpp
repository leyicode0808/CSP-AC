/*#include<bits/stdc++.h>
using namespace std;
void tran(double*x,double*y,int a[],double t[],int n,int h,int j){
	for(int i=h-1;i<j;i++){
		if(a[i]==1){
			//表示拉伸
			(*x)*=t[i];
			(*y)*=t[i];
			 
		}
		else if(a[i]==2){
			//表示旋转
			double ty=*y;
			double tx=*x;
			*x=tx*cos(t[i])-ty*sin(t[i]);
			*y=tx*sin(t[i])+ty*cos(t[i]); 
			
		}
	}
	
	
	
	
	
}
int main(){
	int n,m;
	cin>>n>>m;
	int a[n];//记录操作种类
	double t[n];//记录操作大小 
	for(int i=0;i<n;i++){
		scanf("%d", &a[i]);
		scanf("%lf", &t[i]);
	}
	for(int i=0;i<m;i++){
		int h,j;
		scanf("%d", &h);
		scanf("%d", &j);
		double x,y;
		scanf("%lf", &x);
		scanf("%lf", &y);
		tran(&x,&y,a,t,n,h,j);
		printf("%.3f", x);
		printf(" %.3f\n", y);
		
		x=0.0;y=0.0;
	}
	
	
	
	
	return 0;
} */
#include<bits/stdc++.h>
using namespace std;

int main(){
	int n,m;
	cin>>n>>m;
	vector<double> la(n+1);
	la[0]=1.0;
	vector<double> xuan(n+1);
	xuan[0]=0.0;
	for(int i=1;i<=n;i++){//记录每次的拉伸旋转数 
		int shu=0;
		cin>>shu;
		double t=0.0;
		cin>>t;
		if(shu==1){
			la[i]=t*la[i-1];
			xuan[i]=xuan[i-1];
			
		}
		else if(shu==2){
			xuan[i]=xuan[i-1]+t;
			la[i]=la[i-1];
		}
		t=0.0;
		shu=0;
	}
	for(int o=0;o<m;o++) {
		int h,j;
		cin>>h>>j;//记录操作序数
		double x,y;
		cin>>x>>y;
		double tx=x,ty=y;//存放xy的值 
		x=(la[j]/la[h-1]) *(tx*cos(xuan[j]-xuan[h-1])-ty*sin(xuan[j]-xuan[h-1]));
		y=(la[j]/la[h-1]) *(tx*sin(xuan[j]-xuan[h-1])+ty*cos(xuan[j]-xuan[h-1]));
		printf("%.3f", x);
		printf(" %.3f\n", y);
		
		
		
		
		
		
	}
	
	
	return 0;
} 