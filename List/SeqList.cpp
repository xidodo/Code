#include <iostream>
#include <stdexcept>
using namespace std;

const int MAX_SIZE = 100;

// 顺序表结构体定义
struct SeqList {
    int data[MAX_SIZE];
    int length;
};

// 初始化顺序表
void InitList(SeqList& L) {
    L.length = 0;
}

// 判断顺序表是否为空
bool IsEmpty(const SeqList& L) {
    return L.length == 0;
}

// 获取顺序表的长度
int GetLength(const SeqList& L) {
    return L.length;
}

// 在顺序表指定位置插入元素
bool InsertElement(SeqList& L, int pos, int elem) {
    if (L.length >= MAX_SIZE) {
        std::cout << "顺序表已满，无法插入！" << std::endl;
        return false;
    }
    if (pos < 1 || pos > L.length + 1) {
        std::cout << "插入位置不合法！" << std::endl;
        return false;
    }
    for (int i = L.length; i >= pos; --i) {
        L.data[i] = L.data[i - 1];
    }
    L.data[pos - 1] = elem;
    L.length++;
    return true;
}

// 删除顺序表指定位置的元素
bool DeleteElement(SeqList& L, int pos, int& delElem) {
    if (IsEmpty(L)) {
        std::cout << "顺序表为空，无法删除！" << std::endl;
        return false;
    }
    if (pos < 1 || pos > L.length) {
        std::cout << "删除位置不合法！" << std::endl;
        return false;
    }
    delElem = L.data[pos - 1];
    for (int i = pos; i < L.length; ++i) {
        L.data[i - 1] = L.data[i];
    }
    L.length--;
    return true;
}

// 在顺序表中查找指定元素的位置
int LocateElement(const SeqList& L, int elem) {
    for (int i = 0; i < L.length; ++i) {
        if (L.data[i] == elem) {
            return i + 1;
        }
    }
    return 0;
}

// 输出顺序表中的所有元素
void PrintList(const SeqList& L) {
    if (IsEmpty(L)) {
        std::cout << "顺序表为空！" << std::endl;
        return;
    }
    for (int i = 0; i < L.length; ++i) {
        std::cout << L.data[i] << " ";
    }
    std::cout << std::endl;
}

int main() {
    SeqList L;
    InitList(L);

    InsertElement(L, 1, 10);
    InsertElement(L, 2, 20);
    InsertElement(L, 1, 30);

    std::cout << "顺序表的长度：" << GetLength(L) << std::endl;
    std::cout << "顺序表的元素：" << std::endl;
    PrintList(L);

    int delElem;
    if (DeleteElement(L, 2, delElem)) {
        std::cout << "删除的元素是：" << delElem << std::endl;
    }

    std::cout << "顺序表的元素：" << std::endl;
    PrintList(L);

    int pos = LocateElement(L, 20);
    if (pos) {
        std::cout << "元素20的位置是：" << pos << std::endl;
    } else {
        std::cout << "未找到元素20！" << std::endl;
    }

    return 0;
}