#include<iostream>
using namespace std;
#define MAX_SIZE 100
typedef struct {
    char data[MAX_SIZE];
    int front; // 队首
    int rear;  // 队尾
} CircularQueue;
void initQueue(CircularQueue *q) {
    q->front = 0;
    q->rear = 0;
}
int isQueueEmpty(CircularQueue *q) {
    return q->front == q->rear;
}
int isQueueFull(CircularQueue *q) {
    return (q->rear + 1) % MAX_SIZE == q->front;
}
void enqueue(CircularQueue *q, char value) {
    if (!isQueueFull(q)) {
        q->data[q->rear] = value;
        q->rear = (q->rear + 1) % MAX_SIZE;
    } else {
        cout << "Queue is full!" << endl;
    }
}
char dequeue(CircularQueue *q) {
    if (!isQueueEmpty(q)) {
        char value = q->data[q->front];
        q->front = (q->front + 1) % MAX_SIZE;
        return value;
    }
    return '\0'; // 如果队列为空，返回空字符
}

typedef struct {
    char data[MAX_SIZE];
    int top; // 栈顶
} Stack;
void initStack(Stack *s) {
    s->top = -1;
}
int isStackEmpty(Stack *s) {
    return s->top == -1;
}

void push(Stack *s, char value) {
    if (s->top < MAX_SIZE - 1) {
        s->data[++s->top] = value;
    } else {
        cout << "Stack is full!" << endl;
    }
}

char pop(Stack *s) {
    if (!isStackEmpty(s)) {
        return s->data[s->top--];
    }
    return '\0'; // 如果栈为空，返回空字符
}
int main() {
    CircularQueue q;  // 声明循环队列
    Stack s;          // 声明顺序栈
    initQueue(&q);    // 初始化队列
    initStack(&s);    // 初始化栈

    char input;
    while (true) {
        cin >> input;
        if (input == '#') {
            break; // 以 '#' 作为输入结束标志
        }
        enqueue(&q, input); // 入队
    }

    while (!isQueueEmpty(&q)) {
        char value = dequeue(&q);
        push(&s, value); 
    }

    // 将栈中的元素重新入队
    while (!isStackEmpty(&s)) {
        char value = pop(&s);
        enqueue(&q, value); // 再次入队
    }

    while (!isQueueEmpty(&q)) {
        cout << dequeue(&q); // 出队并输出
    }
    cout << endl;

    return 0;
}

/*


【问题描述】设Q是一个队列，S是一个空栈，实现将队列中的元素逆置的算法。要求队列采用循环队列存储，栈采用顺序栈存储结构。要求必须给出栈与队列的基本操作实现函数，若直接调用库函数计零分。存储结构不按要求完成，扣一定比例的分。
【输入形式】输入队列中各个元素的值，依次入队，“#”作为输入结束标志。
【输出形式】将队列逆置后，依次将队列中的元素出队输出到屏幕上。
【样例输入】abcdef#
【样例输出】fedcba */







