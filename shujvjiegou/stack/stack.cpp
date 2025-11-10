#include <iostream>
using namespace std;

#define MAX_SIZE 100

typedef struct {
    int top;
    char ss[MAX_SIZE];
} Stack;

// 初始化
void initStack(Stack *s) {
    s->top = -1;
}

// 判断栈是否为空
int isempty(Stack *s) {
    return s->top == -1;
}

// 进栈
void push(Stack *s, char value) {
    if (s->top < MAX_SIZE - 1) {
        s->ss[++s->top] = value;
    }
}

// 出栈
void pop(Stack *s) {
    if (!isempty(s)) { // 如果栈不空
        s->top--;
    }
}

int main() {
    string str1;
    getline(cin, str1); // 读取输入
    Stack c;
    initStack(&c); // 初始化栈

    for (int i = 0; i < str1.length(); i++) {
        if (str1[i] == 'I') {
            push(&c, '1'); // 进栈
        } else if (str1[i] == 'O') {
            if (isempty(&c)) { // 栈空时出栈
                cout << "FALSE" << endl;
                return 0;
            }
            pop(&c); // 栈不空时出栈
        }
    }

    // 如果栈为空，所有操作合法
    if (isempty(&c)) {
        cout << "TRUE" << endl;
    } else {
        cout << "FALSE" << endl; // 栈不空，返回 FALSE
    }

    return 0;
}
/*
1. 栈
【问题描述】假设以 I 和 O 分别表示进栈和出栈操作，栈的初态和终栈均为空，进栈和出栈的操作序列可表示为仅由 I 和 O 组成的序列。判断字符序列所表示的操作是否为合法的。若合法则返回TRUE，否则返回FALSE。要求用栈的基本操作实现，程序代码中给出栈的基本操作（初始化、进栈、出栈等）实现函数，不能调用库函数实现。若直接调用库函数实现，计0分。

【输入形式】表示操作的字符序列（仅由I和O组成）。
【输出形式】TRUE或者FALSE
【样例输入】IOIOI
【样例输出】FALSE
【样例说明】
【评分标准】

 */