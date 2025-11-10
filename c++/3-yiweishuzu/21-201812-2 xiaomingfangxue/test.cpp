
#include<bits/stdc++.h>
using namespace std;
//t函数模拟红绿灯变化情况（实时）
//红-绿-黄-红-绿-黄-红....1-3-2-1-3-2
//k=1 2 3 红 黄 绿
/*void tr(int&k,int&t,int r,int y,int g,int sum){
    //sum为经过的总时间
    int sum2=sum%(r+y+g);//映射红绿灯变化
    if(k==1){
        if(t>=sum2){
            k=1;
            t=t-sum2;;
        }
        else if(sum2-t<=g){
            k=3;
            t=0;//无所谓
        }
        else if(sum2-t-g<=y){
            k=2;
            t=g+y-sum2+t;
        }   
    }
    if(k==2){
        if(t>=sum2){
            k=2;
            t=t-sum2;
        }
        else if(sum2-t<=r){
            k=1;
            t=r-sum2+t;
        }
        else if(sum2-t-r<g){
            k=3;
            t=0;
        }
    }
    if(k==3){
        if(t>=sum2){
            k=3;
            t=0;
        }
        else if(sum2-t-g<=y){
            k=2;
            t=y-sum2+t+g;
        }
        else if(sum2-t-g-y<=r){
            k=1;
            t=r-sum2+t+g+y;
        }
    }

 

}
int f(int k,int r,int t){
    if(k==3){
        return 0;
    }
    if(k==2){
        return t+r;
    }
    if(k==1){
        return t;
    }

}
int main(){
    int r,y,g;//红黄绿
    //r-g-y-r-g-y...
    cin>>r>>y>>g;
    int n;cin>>n;
    vector<int>k(n);
    vector<int>t(n);//表示出发时刻的倒数
    int sum=0;
    for(int i=0;i<n;i++){
        cin>>k[i]>>t[i];
        if(k[i]==0){
            sum+=t[i];
        }
        else{
            tr(k[i],t[i],r,y,g,sum);
            sum+=f(k[i],r,t[i]);
        }
        cout<<sum<<endl;
    }
    cout<<sum;
    

}*/
#include<bits/stdc++.h>
using namespace std;
void trans(int &k,int &t,int r,int y,int g,long long sum);
int f(int k,int r,int t){
    if(k==3){
        return 0;
    }
    if(k==2){
        return t+r;
    }
    if(k==1){
        return t;
    }

}
int main(){
    int r,y,g;//红黄绿
    //r-g-y-r-g-y...
    cin>>r>>y>>g;
    int n;cin>>n;
    vector<int>k(n);
    vector<int>t(n);//表示等待黄灯数
    long long sum=0;
    for(int i=0;i<n;i++){
        cin>>k[i]>>t[i];
        if(k[i]==0){
            sum+=t[i];
        }
        else{
            trans(k[i],t[i],r,y,g,sum);
            sum+=f(k[i],r,t[i]);
        }
    }
    cout<<sum;
}
void trans(int &k,int &t,int r,int y,int g,long long sum){
    int time=sum%(r+y+g);//表示周期时间
    //红-绿-黄-红-绿-黄 1-3-2-1-3-2
    //k= 1  2  3 红 黄 绿
    if(k==1){
        if(time<t){
            t=t-time;
            k=1;
        }
        else if(time>=t&&time-t<g){
            t=g-time+t;
            k=3;
        }
        else if(time-t>=g&&time-t-g<y){
            t=y+g+t-time;
            k=2;
        }
        else if(time-t-g>=y&&time<=t+g+y+r){
            k=1;
            t=t+g+y+r-time;
        }
    }
    else if(k==2){
        if(time<t){
            t=t-time;
            k=2;
        }
        else if(time>=t&&time-t<r){
            t=r-time+t;
            k=1;
        }
        else if(time-t>=r&&time-t-r<g){
            t=g-time+t+r;
            k=3;
        }
        else if(time-t-r>=g&&time<=t+g+y+r){
            t=t+g+y+r-time;
            k=2;
        }
    }
    else if(k==3){
        if(time<t){
            t=t-time;
            k=3;
        }
        else if(time>=t&&time-t<y){
            t=y+t-time;
            k=2;
        }
        else if(time-t>=y&&time-t-y<r){
            t=r+y+t-time;
            k=1;
        }
        else if(time-t-y>=r&&time<=t+g+y+r){
            k=3;
            t=t+g+y+r-time;

        }
    }

}
//100!!!!!!!!!