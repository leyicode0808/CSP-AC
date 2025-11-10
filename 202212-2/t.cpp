//70分
/*#include<bits/stdc++.h>
using namespace std;
int n,m;
const int N=400;
const int M=150;
int isde[M];//记录是否有依赖关系 
int t[M];//记录消耗时间 
int check1(int isde[],int t[],int m,int i){//溯源  
    int idex=i;
    int all=0;//记录所需总时间

	while(isde[idex]!=0){
		idex=isde[idex]-1;//跳转到所依赖的科目
		all+=t[idex];//累计总时间 
		//cout<<idex;
	} 
	
	return all;                        
        
	
}

int main(){
	//输入 
	cin>>n>>m;
	for(int i=0;i<m;i++){
		cin>>isde[i];
	}
	for(int i=0;i<m;i++){
		cin>>t[i];
	}
	//运行
	int isneed[m]={1};
	int  q=1;//记录是否需要输出第二行 
	int  late[m]={0};//记录所需最晚时间 
	
	for(int i=0;i<m;i++){
		if(isde[i]==0){
			//无依赖关系 
			cout<<1<<" "; 
			late[i]=n+1-t[i]; 
		}
		else{
			int mmm=check1(isde,t,m,i);
			//late[i]=n+1-mmm-t[i]; 
			if(mmm==0) {//没有前置科目 
				late[i]=n+1-t[i]; 
			}
			else{//有后置科目
			    //nnn=check2(isde,t,m,i);
			    late[i]=n+1-t[i];
				
				
			}
			cout<<mmm+1<<" ";
			//cout<<mmm<<" ";
			if(late[i]+mmm-n<0){
				isneed[i]=0;
			}
			q*=isneed[i];
			
		}
	} 
	//for(int i=0;i<m;i++){
			//cout<<late[i]<<" ";
		}//
	cout<<"\n";
	if(q==1){
		for(int i=0;i<m;i++){
			cout<<late[i]<<" ";
		}
	}
	else{
		return 0;
	}
	

	return 0;
}*/
#include<bits/stdc++.h>
using namespace std;
 
int depend[105];  //记录每个科目的依赖科目编号 
int last[400];    //最晚开始天数 
int first[400];  //最早开始时间 
int days[400];   //每个科目需要的时间 
 
int main()
{
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=m;i++)
	{
		cin>>depend[i];
	}
	
	for(int i=1;i<=m;i++)  cin>>days[i];
	
	int flag=0;  //用于标记是否有科目没法在规定时间内完成 
	for(int i=1;i<=m;i++)
	{
		if(depend[i]==0)  first[i]=1;
		else
		{
			first[i]=first[depend[i]]+days[depend[i]];  //如果有依赖科目，注意边界的判断
		}
		if(first[i]+days[i]-1>n)  flag=1;	//该科目没有在规定时间内完成	
	}
	for(int i=1;i<=m;i++)  cout<<first[i]<<' ';
	
	if(flag==0)   //所有科目都能完成，根据当前科目计算依赖的科目的最晚开始时间
	{
		cout<<endl;
		for(int i=m;i>=0;i--)  //从后往前计算
		{
			if(depend[i]!=0)  //有依赖的科目 
			{
				int t=depend[i];   //依赖科目编号
				int lt=n-days[i]+1;   //当前科目最晚开始时间的可能取值
				if(last[i]==0)  last[i]=lt;   //如果之前没有计算出最晚开始时间，则使用该最晚开始时间
				else
				{
					if(last[t]>lt)  last[t]=lt;  //否则，要与之前计算出的最晚开始时间进行判断
				}
				int tt=last[i]-days[t];   //对于依赖的科目也是同理
				if(last[t]==0)  last[t]=tt;
				else
				{
					if(last[t]>tt)
					{
						last[t]=tt;
					}
				}
			}
			else  //没有依赖科目
			{
				int t=n-days[i]+1;
				if(last[i]==0)  last[i]=t;  //也要进行判断
				else
				{
					if(t<last[i])  last[i]=t;
				}
			}
		}
		
		for(int i=1;i<=m;i++)  cout<<last[i]<<' ';
	}
	return 0; 
}