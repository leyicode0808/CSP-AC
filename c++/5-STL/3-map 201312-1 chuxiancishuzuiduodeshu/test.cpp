/*#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    sort(a.begin(),a.end());//升序
    int Cnt=1;//记录出现次数
    int MaxCnt=1;//最大出现次数
    int MaxCntNum=a[0];//最大出现次数的数字
    for(int i=1;i<n;i++){
        if(a[i]==a[i-1]){
            //连续
            Cnt++;
        }
        else{
            //断开连续
            
            if(Cnt>MaxCnt){
                MaxCntNum=a[i-1];
                MaxCnt=Cnt;//更新最大出现次数
                
            }
            else{
                ;
            }
            Cnt=1;//重置出现次数
            
        }
        //cout<<i<<" "<<Cnt<<" "<<MaxCnt<<" "<<MaxCntNum<<endl;
            
        

    }
    if(Cnt>MaxCnt){
                MaxCntNum=a[n-1];
                
            }
    cout<<MaxCntNum;
    return 0;
}
*///方法一
//法二
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;cin>>n;
    map<int,int>countMap;//用于记录出现次数的map
    while(n--){
        int num;
        cin>>num;
        //增加键对应的值
        countMap[num]++;
    }
    int resultNum = countMap.begin()->first; 
    int maxCount = countMap.begin()->second;
    for(auto p:countMap){
        if(p.second>maxCount||(p.second == maxCount && p.first < resultNum)){
            resultNum = p.first;
            maxCount  = p.second;

        }
    }
    cout << resultNum;
    return 0;
} 