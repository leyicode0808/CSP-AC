/*
西西艾弗岛上散落着 n 块田地。每块田地可视为平面直角坐标系下的一块矩形区域, 由左下角坐
标 (x1, y1) 和右上角坐标 (x2, y2) 唯一确定，且满足 x1 < x2, y1 < y2, 这 n 块土地中，任意两块的交集
均为 0，仅在边界处可能有所重叠。
最近，顿顿想要在南山脚下开出一块面积为 a × b 矩形田地，其左下角坐标为 (0, 0) 、右上角坐标
为 (a, b) 。试计算顿顿选定区域内已经存在的田地面积。
*/
/*
 输入格式
从标准输入读入数据。输入共 n + 1 行。输入的第一行包含空格分隔的三个正整数 n 、a 和 b，分
别表示西西艾弗岛上田地块数和顿顿选定区域的右上角坐标。接下来 n 行，每行包含空格分隔的四个
整数 x1 、y1 、x2 和 y2, 表示一块田地的位置。
 输出格式
输出到标准输出。输出一个整数, 表示顿顿选定区域内的田地面积。
 样例输入
4 10 10
0 0 5 5
5 -2 15 3
8 8 15 15
-2 10 3 15
 样例输出
如图2.1所示，选定区域内田地（绿色区域）面积为 44。
*/
//思路
//图形分类有困难就从坐标入手
//开始分类困难的话就只考虑简单的情况
/*
叠部分的坐标可以通过取两个矩形左下角和右上角的最小和最大值来确定：
左下角的 x 坐标为 max(x1, 0)，y 坐标为 max(y1, 0)
右上角的 x 坐标为 min(x2, a)，y 坐标为 min(y2, b)
计算重叠部分的宽度和高度：width = max(0, right - left)，height = max(0, top - bottom)
如果 width 和 height 都大于 0，则该块田地在顿顿选定区域内有重叠，计算其面积并累加到总面积中。
*/
#include<iostream>
using namespace std;
int max(int d,int f){
    if(d>f){return d;}
    return f;
}
int min(int d,int f){
    if(d<f){return d;}
    return f;
}
int main(){
    int n;cin>>n;
    int x,y;cin>>x>>y;
    int a[n],b[n],c[n],d[n];
    int sum=0;
    for(int i=0;i<n;i++){
        cin>>a[i]>>b[i]>>c[i]>>d[i];
    }
    for(int i=0;i<n;i++){
    int lx[n],ly[n],rx[n],ry[n],length[n],width[n];
    lx[i]=max(0,a[i]);
    ly[i]=max(0,b[i]);
    rx[i]=min(x,c[i]);
    ry[i]=min(y,d[i]);
    //rx-lx应该>0,不然就会在外面，没有交集
    width[i]=max(rx[i]-lx[i],0);
    length[i]=max(ry[i]-ly[i],0);
    sum+=width[i]*length[i];
    
    }
    cout<<sum<<endl;

}
//例题
/*1 #include <iostream>
2 #include <algorithm>
3 using namespace std;
4
5 int main() {
6 int n, a, b;
16
2.6 201612-2 工资计算
7 cin >> n >> a >> b;
8 int sum = 0;
9 for(int i=0; i<n; i++) {
10 int x1, y1, x2, y2;
11 cin >> x1 >> y1 >> x2 >> y2;
12 x1 = max(x1, 0); // 将负坐标的区域调整为0
13 y1 = max(y1, 0);
14 x2 = min(x2, a); // 将超出选定区域的部分截去
15 y2 = min(y2, b);
16 int w = x2 - x1;
17 int h = y2 - y1;
18 if(w > 0 && h > 0) { // 只有当矩形存在时计算面积
19 sum += w * h;
20 }
21 }
22 cout << sum << endl;
23 return 0;
24 }
*/