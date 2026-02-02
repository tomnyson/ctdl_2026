#include <iostream>
using namespace std;

const int MAX = 100;

struct Stack
{
    int a[MAX];
    int top;
};

// khoi tao
void initStack(Stack &s)
{
    s.top = -1;
}

// kiem tra

bool isEmpty(Stack &s)
{
    return s.top == -1;
}

bool isFull(Stack &s)
{
    return s.top == MAX - 1;
}
// them vao -> push
bool push(Stack &s, int x)
{
    if (isFull(s))
        return false;
    // tang top len +1
    s.top = s.top + 1;
    s.a[s.top] = x;
    return true;
}

// lay ra -> pop
bool pop(Stack &s, int &out)
{
    if (isEmpty(s))
        return false;
    // tang top len +1
    out = s.a[s.top];
    s.top = s.top - 1;
    return true;
};

void printStack(Stack &s)
{
    if (isEmpty(s))
    {
        cout << "Stack rong\n";
        return;
    }
    cout << "Stack (top -> bottom): ";
    for (int i = s.top; i >= 0; --i)
    {
        cout << s.a[i] << " ";
        cout << "\n";
    }
}

int main()
{
    Stack st;
    initStack(st);
    push(st, 10);
    push(st, 20);
    push(st, 30);
    printStack(st);
    return 0;
}