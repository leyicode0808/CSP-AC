/*
题目背景
某地疫情爆发后，出于“应检尽检”的原则，我们想要通知所有近期经过该高危区域的居民参与
核酸检测。
 题目描述
想要找出经过高危区域的居民，分析位置记录是一种简单有效的方法。具体来说，一位居民的位
置记录包含 t 个平面坐标 (x1,y1),(x2,y2),...,(xt,yt)，其中 (xi,yi) 表示该居民 i 时刻所在位置。


高危区域则可以抽象为一个矩形区域（含边界），左下角和右上角的坐标分别为 (xl,yd) 和 (xr,yu)，
满足 xl<xr 且 yd<yu。
考虑某位居民的位置记录，如果其中某个坐标位于矩形内（含边界），则说明该居民经过高危区域；
进一步地，如果其中连续 k 个或更多坐标均位于矩形内（含边界），则认为该居民曾在高危区域逗留。
需要注意的是，判定经过和逗留时我们只关心位置记录中的 t 个坐标，而无需考虑该居民在 i 到 i+1 时
刻之间位于何处。

给定高危区域的范围和 n 位居民过去 t 个时刻的位置记录，试统计其中经过高危区域的人数和曾
在高危区域逗留的人数。
 输入格式
 
输入共 n+1 行。
第一行包含用空格分隔的七个整数 n、k、t、xl、yd、xr 和 yu，含义如上文所述。
接下来 n 行，每行包含用空格分隔的 2t 个整数，按顺序表示一位居民过去 t 个时刻的位置记录
(x1,y1),(x2,y2),...,(xt,yt)。
4.9.5 输出格式
输出共两行，每行一个整数，分别表示经过高危区域的人数和曾在高危区域逗留的人数。
 样例 1 输入
5 2 6 20 40 100 80
100 80 100 80 100 80 100 80 100 80 100 80
60 50 60 46 60 42 60 38 60 34 60 30
10 60 14 62 18 66 22 74 26 86 30 100
90 31 94 35 98 39 102 43 106 47 110 51
0 20 4 20 8 20 12 20 16 20 20 20
 样例 1 输出
3
2
*/
/*
1.输入n位居民
  连续 k 个
  t个时间
  范围（两对确定的矩形）(左下xl,yd右上xr,yu)
  n行，每行t对（位置记录）
2.n1表示经过
  n2表示逗留
3.遍历n，检查t对，对n1,n2标记
4.输出n1
      n2

*/
#include<bits/stdc++.h>
using namespace std;
int check(int x,int y,int x1,int y1,int x2,int y2){
    if((x1<=x&&x2>=x)&&(y1<=y&&y2>=y)){
        return 1;//表示在高危范围内
    }
    return 0;

}
int findmax(const vector<int>& nums) {
    int maxCount = 0, currentCount = 0;
    for (int num : nums) {
        if (num == 1) {
            currentCount++;  // 如果当前元素是1，增加当前计数
        } else {
            maxCount = max(maxCount, currentCount);  // 遇到0，更新最大计数
            currentCount = 0;  // 重置当前计数
        }
    }
    maxCount = max(maxCount, currentCount);  // 检查数组末尾的连续1
    return maxCount;
}
int main(){
    int n,k,t;cin>>n>>k>>t;
    int x1,y1,x2,y2;//左下 右上
    cin>>x1>>y1>>x2>>y2;
    int n1=0,n2=0;//经过，逗留
    for(int i=0;i<n;i++){
        vector<int>x(t),y(t);
        vector<int>u(t);//记录点的情况
        
        for(int j=0;j<t;j++){
            cin>>x[j]>>y[j];
            if(check(x[j],y[j],x1,y1,x2,y2)){
                u[j]=1;
                
            }
            else{
                u[j]=0;
            }
        }
        if(findmax(u)){
            n1++;
        }
        if(findmax(u)>=k){
            n2++;
        }
    }
    cout<<n1<<endl;
    cout<<n2<<endl;
}