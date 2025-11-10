/*
评估二个长期项目的投资收益，资金的时间价值是一个必须要考虑到的因素。简单来说，假设银
行的年利率为 5%, 那么当前的 100 元一年后就会变成 105 元，两年后变成 110.25 元。因此，现在收到
100 元比两年后收到 100 元收益更多，两年后再支出 100 元会比立刻支出 100 元更加划算。
基于上述分析，我们使用如下的模型来衡量时间价值：假设银行的年利率为 i，
当前 (第 0 年) 的 x元就等价于
第 k 年的 x × (1 + i)k 元
; 相应的，第 k 年的 x 元的当前价值实际为 x × (1 + i)
−k 元。
现给出某项目末来 n 年的预计收入支出情况，在将所有款项转换为当前价值后，试计算该项目的
总收益。
*/

/*
从标准输入读入数据。
输入的第一行包含空格分隔的一个正整数 n 和一个实数 i，分别表示年数和银行年利率。
输入的第二行包含空格分隔的 n + 1 个整数，依次表示该项目第 0, 1, · · · , n 年的预计收入 (正数) 或支
出 (负数)。
 输出格式
输出到标准输出中。输出一个实数，表示该项目在当前价值标准下的总盈利或亏损。
 样例输入
2 0.05
-200 100 100
11
 样例输出
-14.059
样例说明
该项目当前支出 200 元，在接下来两年每年收入 100 元。虽然表面看起来收支相抵, 但计算当前价
值可知总共亏损了约 14.059 元。
*/

#include<iostream>
using namespace std;
double chu(double a,double lv,int j){
    for(int i=0;i<j;i++){
        a/=lv;
    }
    return a;
}
int main(){
    int n;
    double i;
    cin>>n;
    cin>>i;
    double lv=1+i;
    double a[100];
    double sum=0;
    //cout<<a-b/1.05-b/1.05/1.05<<endl;
    for(int i=0;i<=n;i++){
        cin>>a[i];
    }
    for(int i=0;i<=n;i++){
        sum=sum+chu(a[i],lv,i);
    }
    cout<<sum<<endl;
    return 0;
}
//例题
/*1 #include <iostream>
2 #include <cmath> // 包含数学函数头文件
3 using namespace std;
4
5 int main() {
6 int n; // 年数
7 double i; // 年利率

8 cin >> n >> i; // 输入年数和年利率
9
10 double total_profit = 0; // 总盈利或亏损初始值为0
11
12 for (int k = 0; k <= n; k++) { // 循环处理每一年的预计收入支出情况
13 double x; // 预计收入支出金额
14 cin >> x; // 输入金额
15 total_profit += x * pow(1 + i, -k); // 根据模型计算该年的当前价值，并加到总盈利
或亏损中
16 }
17
18 cout << total_profit << endl; // 输出总盈利或亏损
19 return 0;
20 }
*/