/*小明的公司每个月给小明发工资，而小明拿到的工资为交完个人所得税之后的工资。假设他一个
月的税前工资（扣除五险一金后、未扣税前的工资）为 S 元，则他应交的个人所得税按如下公式计算：
1. 个人所得税起征点为 3500 元，若 S 不超过 3500，则不交税，3500 元以上的部分才计算个人所得
税，令 A=S-3500 元；
2. A 中不超过 1500 元的部分，税率 3%；
3. A 中超过 1500 元未超过 4500 元的部分，税率 10%；
4. A 中超过 4500 元未超过 9000 元的部分，税率 20%；
5. A 中超过 9000 元未超过 35000 元的部分，税率 25%；
6. A 中超过 35000 元未超过 55000 元的部分，税率 30%；
7. A 中超过 55000 元未超过 80000 元的部分，税率 35%；
8. A 中超过 80000 元的部分，税率 45%；
例如，如果小明的税前工资为 10000 元，则 A=10000-3500=6500 元，其中不超过 1500 元部分应缴
税 1500 × 3% = 45 元，超过 1500 元不超过 4500 元部分应缴税 (4500 − 1500) × 10% = 300 元，超过
4500 元部分应缴税 (6500 − 4500) × 20% = 400 元。总共缴税 745 元，税后所得为 9255 元。
已知小明这个月税后所得为 T 元，请问他的税前工资 S 是多少元。
输入的第一行包含一个整数T，表示小明的税后所得。所有评测数据保证小明的税前工资为一个整百的数。
*/
/*
#include<iostream>
using namespace std;
int tax(int S){
int A=S-3500;
int tax=0;
if(A<=0){
tax=0;
}
else if(A<=1500){
tax=A*0.03;
}
else if(A<=4500){
tax=45+(A-1500)*0.1;
}
else if(A<=9000){
tax=45+300+(A-4500)*0.2;
}
else if(A<=35000){
tax=45+300+900+(A-9000)*0.25;
}
else if(A<=55000){
tax=45+300+900+6500+(A-35000)*0.3;
}
else if(A<80000){
tax=45+300+900+6500+6000+(A-55000)*0.35;
}
else{
tax=45+300+900+6500+6000+12250+(A-80000)*0.45;
}
return S-tax;

}
int main(){
int S,T;

cin>>T;
S=T/100*100;
if(T<=3500){
cout<<T<<endl;
return 0;
}

int low=S,high=2*S;
int mid;
while(low<=high){
    mid=((low+high)/2)/100*100;
    if(tax(mid)==T){
        cout<<mid<<endl;
        return 0;
    }
    else if(tax(mid)<T)
    {
        low = mid + 100; 
    }
    else{
        high=mid-100;
    }
}
}*/
//运行超时
#include<iostream>
using namespace std;

int calculateTax(int income) {
    static const int threshold = 3500;
    static const int levels[] = { 1500, 4500, 9000, 35000, 55000, 80000 };
    static const float rates[] = { 0.03, 0.1, 0.2, 0.25, 0.3, 0.35, 0.45 };
    static const int quickDeduction[] = { 0, 45, 345, 1245, 7745, 13745, 22495 };

    int taxable = income - threshold;
    if (taxable <= 0) return 0;

    int tax = 0;
    for (int i = 0; i < 7; ++i) {
        if (i == 6 || taxable > levels[i]) {
            int maxAmount = i == 6 ? taxable : levels[i];
            tax += (maxAmount - (i == 0 ? 0 : levels[i-1])) * rates[i];
        } else {
            tax += (taxable - (i == 0 ? 0 : levels[i-1])) * rates[i];
            break;
        }
    }
    return tax;
}

int reverseTax(int netIncome) {
    if (netIncome <= 3500) return netIncome;

    int low = 3500, high = 1000000;  // 设定一个合理的高值范围
    while (low <= high) {
        int mid = ((low + high) / 2)/100*100;
        int calcNetIncome = mid - calculateTax(mid);
        if (calcNetIncome == netIncome) {
            return mid;
        } else if (calcNetIncome < netIncome) {
            low = mid + 100;
        } else {
            high = mid - 100;
        }
    }
    return -1;  // 如果没有找到精确的匹配，返回-1
}

int main() {
    int netIncome;
    cin >> netIncome;
    cout << reverseTax(netIncome) << endl;
    return 0;
}