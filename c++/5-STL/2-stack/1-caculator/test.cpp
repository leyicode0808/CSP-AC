/*
题目场景：
设计一个程序，输入一个合法的表达式，使用 STL 的 stack 容器计算表达式的结果。表达式中包
括加、减、乘、除四种运算符，数字可以为任意长度，可以包含括号。

要求：
支持加、减、乘、除四种运算符；支持括号，计算顺序与数学定义相同；考虑输入合法性；使用
STL 的 stack 容器实现计算过程。
*/
/*
解题思路：
1. 读取表达式字符串
使用 getline() 函数读取输入的一行字符串，并去除字符串中的所有空格。
2. 转换为后缀表达式
将中缀表达式转换为后缀表达式，这里使用了经典的算法：利用 stack 容器模拟操作符栈，以及操
作数栈，遍历中缀表达式，逐个将操作数压入操作数栈中，当遇到操作符时，将其与操作符栈顶元素
比较优先级，如果该操作符优先级大于栈顶元素，则直接压入操作符栈中，否则将操作符栈顶元素弹
出，压入操作数栈中，直至操作符栈顶元素优先级小于该操作符。最后将剩余的操作符依次弹出，压
入操作数栈中。得到的操作数栈即为后缀表达式。具体算法参见：https://en.wikipedia.org/wiki/Shuntingyard_algorithm
3. 计算后缀表达式将后缀表达式压入 stack 容器中，并依次弹出 stack 中的元素进行计算，直至
stack 为空。
*/
#include<iostream>
#include<stack>
#include<string>
#include<cmath>
using namespace std;
//定义优先级函数
int priority(char op){
    switch(op){
        case '+':
        case '-':
          return 1;
        case '*':
        case '/':
          return 2;
        default:
          return 0;
    }
}
//定义计算函数
double calculate(stack<double>&s,char op){
    double b=s.top();
    s.pop();
    double a=s.top();
    s.pop();
    switch(op){
        case '+':
        return a+b;
        case '-':
        return a-b;
        case '*':
        return a*b;
        case '/':
        return a/b;
        default:
        return 0;
    }
}
int main(){
    string line;
    while(getline(cin,line)){//输入字符串
    stack<double>nums;//操作数
    stack<char>ops;   //操作符号
    string num;
    int i=0;
    while(i<line.size()){
        if(isdigit(line[i])){//是数字读取整个数字
        while(i<line.size()&&isdigit(line[i])){
            num+=line[i];//字符串拼接
            i++;
        }
        nums.push(stod(num));//将数字num压入nums操作栈中
        num.clear();
        i--;//循环内++了
        }
        else if(line[i] == '+' || line[i] == '-' ||
         line[i] == '*' || line[i] =='/'){
            //运算符
            while(!ops.empty()&&priority(line[i])<=priority(ops.top())){
                //栈顶元素优先级大于等于当前运算符，弹出栈顶元素并计算
                nums.push(calculate(nums,ops.top()));
                ops.pop();
            }
            ops.push(line[i]);//将运算符压入运算符操作栈中
         }
         else if(line[i]=='('){
            //左括号压入操作符栈
            ops.push(line[i]);
         }
         //右括号，弹出元素并计算，直到遇到）为止
         else if(line[i]==')'){
            while(!ops.empty()&&ops.top()!='('){
                nums.push(calculate(nums,ops.top()));
                ops.pop();

            }
            ops.pop();
         }
         i++;
        }
        while(!ops.empty()){
            nums.push(calculate(nums,ops.top()));
            ops.pop();
        }
        cout<<"result:"<<nums.top()<<endl;

}
return 0;
}