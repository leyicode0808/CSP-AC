/*#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n1, n2;

    // 输入第一个链表
    cin >> n1;
    vector<int> list1(n1);
    for (int i = 0; i < n1; i++) {
        cin >> list1[i];
    }

    // 输入第二个链表
    cin >> n2;
    vector<int> list2(n2);
    for (int i = 0; i < n2; i++) {
        cin >> list2[i];
    }

    // 对两个链表进行排序
    sort(list1.begin(), list1.end());
    sort(list2.begin(), list2.end());

    vector<int> common;
    int i = 0, j = 0;

    while (i < n1 && j < n2) {
        if (list1[i] < list2[j]) {
            i++;
        } else if (list1[i] > list2[j]) {
            j++;
        } else {
            common.push_back(list1[i]);
            i++;
            j++;
        }
    }

    // 输出结果
    cout << common.size() << endl;
    if (common.empty()) {
        cout << "没有公共元素" << endl;
    } else {
        for (int val : common) {
            cout << val << " ";
        }
        cout << endl;
    }

    return 0;
}




*/
#include <iostream>
#include <sstream>
using namespace std;

struct SeqList {
    int data[100]; // 存储顺序表元素的数组
    int length;    // 顺序表的当前长度

    SeqList() : length(0) {} // 构造函数，初始化长度为0
};

void remove(SeqList &list) {
    SeqList result;
    for (int i = 0; i < list.length; i++) {
        if (i == 0 || list.data[i] != list.data[i - 1]) {
            result.data[result.length++] = list.data[i];
        }
    }
    list = result; // 更新原顺序表为去重后的结果
}

int main() {
    SeqList seqList;
    string line;
    getline(cin, line);
    stringstream ss(line);
    int x;

    // 读取输入并存入顺序表
    while (ss >> x) {
        seqList.data[seqList.length++] = x;
    }

    remove(seqList); // 删除重复元素

    if (seqList.length == 0) {
        cout << "false" << endl;  // 如果结果为空表，返回false
    } else {
        for (int i = 0; i < seqList.length; i++) {
            cout << seqList.data[i];
            if (i < seqList.length - 1) {
                cout << " "; // 输出空格分隔
            }
        }
        cout << endl;
    }

    return 0;
}


















/*

#include <iostream>
#include <sstream>
using namespace std;

class ListNode {
public:
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}//构造
};

void append(ListNode*& head, int val) {
    ListNode* newNode = new ListNode(val);
    if (!head) {
        head = newNode;
    } else {
        ListNode* current = head;
        while (current->next) {
            current = current->next;
        }
        current->next = newNode;
    }
}

void re(ListNode* head) {
    ListNode* current = head;
    while (current && current->next) {
        if (current->val == current->next->val) {
            ListNode* temp = current->next;
            current->next = current->next->next;
            delete temp;
        } else {
            current = current->next;
        }
    }
}

void printList(ListNode* head) {
    ListNode* current = head;
    while (current) {
        cout << current->val << " ";
        current = current->next;
    }
    cout << endl;
}

int main() {
    ListNode* head = nullptr;
    string line;
    getline(cin, line);
    stringstream ss(line);

    int x;
    while (ss >> x) {
        append(head, x);
    }
    
    re(head);
    printList(head);

    return 0;
}
*/















/*
#include <iostream>
#include <vector>
#include <algorithm> // 用于 find 函数
using namespace std;

int main() {
    int n1, n2;

    // 输入第一个链表
    cin >> n1;
    vector<int> list1(n1);
    for (int i = 0; i < n1; i++) {
        cin >> list1[i];
    }

    // 输入第二个链表
    cin >> n2;
    vector<int> list2(n2);
    for (int i = 0; i < n2; i++) {
        cin >> list2[i];
    }

    vector<int> common; // 用于存储公共元素

    // 以第一个链表为基准查找公共元素
    for (int i = 0; i < n1; i++) {
        for (int j = 0; j < n2; j++) {
            if (list1[i] == list2[j]) {
                // 检查是否已存在
                if (find(common.begin(), common.end(), list1[i]) == common.end()) {
                    common.push_back(list1[i]);
                }
                break; // 找到后跳出内层循环
            }
        }
    }

    // 输出结果
    cout << common.size() << endl; // 公共元素个数
    if (common.empty()) {
        cout << "没有公共元素" << endl;
    } else {
        for (int val : common) {
            cout << val << " "; // 打印公共元素
        }
        cout << endl;
    }

    return 0;
}


*/
/*#include <iostream>
#include <vector>
#include <sstream>
using namespace std;

int main() {
    vector<int> nums;
    string line;
    getline(cin, line);
    stringstream ss(line);
    int x;
    while (ss >> x) {
        nums.push_back(x);
    }

    vector<int> result;
    for (int i = 0; i < nums.size(); i++) {
        if (i == 0 || nums[i] != nums[i - 1]) {
            result.push_back(nums[i]);
        }
    }

    if (result.empty()) {
        cout << "false" << endl;
    } else {
        for (int num : result) {
            cout << num << " ";
        }
        cout << endl;
    }

    return 0;
}*/
/*
#include <iostream>
#include <sstream>
using namespace std;

class ListNode {
private:
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}//构造
};

void append(ListNode*& head, int val) {
    ListNode* newNode = new ListNode(val);
    if (!head) {
        head = newNode;
    } else {
        ListNode* current = head;
        while (current->next) {
            current = current->next;
        }
        current->next = newNode;
    }
}

void re(ListNode* head) {
    ListNode* current = head;
    while (current && current->next) {
        if (current->val == current->next->val) {
            ListNode* temp = current->next;
            current->next = current->next->next;
            delete temp;
        } else {
            current = current->next;
        }
    }
}

void printList(ListNode* head) {
    ListNode* current = head;
    while (current) {
        cout << current->val << " ";
        current = current->next;
    }
    cout << endl;
}

int main() {
    ListNode* head = nullptr;
    string line;
    getline(cin, line);
    stringstream ss(line);

    int x;
    while (ss >> x) {
        append(head, x);
    }
    
    re(head);
    printList(head);

    return 0;
}

//例题
/*
#include <iostream>
2 using namespace std;
3 int main()
4 {
5 int n; // n表示小明带的钱数
6 cin>>n;
7 int sum=0; // sum表示能够换取到的酱油瓶数
8 sum=n/10; // 先计算能够买到的酱油数量，因为每瓶酱油10元
9 sum=sum+sum/5*2+(sum%5)/3; // 根据优惠力度由大到小的顺序依次计算买5送2和买3送1后的
酱油数量
10 cout<<sum; // 输出最终结果
11 return 0;
12 
*/