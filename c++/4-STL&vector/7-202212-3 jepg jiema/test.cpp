#include <stdio.h>
#define ROW 7
#define COL 50

int main(int argc, char** argv)
{
    char feature[ROW][COL] = {
        "1. 语言简洁，使用方便灵活",
        "2. 可移植性好",
        "3. 表达能力强",
        "4. 表达方式灵活",
        "5. 可进行结构化程序设计",
        "6. 可以直接操作计算机硬件",
        "7. 生成的目标代码质量高"};

    printf("********** C语言特点 **********\n");
    printf(feature);
    printf("*******************************\n");

    return 0;
}