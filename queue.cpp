#include <iostream>
using namespace std;

const int MAX = 100;

struct Queue
{
    int a[MAX];
    int front;
    int rear;
    int count;
};

// khoi tao
void initStack(Queue &q)
{
    q.front = 0;
    q.rear = -1;
    q.count = 0;
}

// kiem tra

bool isEmpty(Queue &q)
{
    return q.count == 0;
}

bool isFull(Queue &q)
{
    return q.count == MAX;
}
// them vao -> push
bool enqueu(Queue &q, int x)
{
    if (isFull(q))
        return false;
    //
    q.rear = q.rear + 1;
    if (q.rear == MAX)
        q.rear = 0;
    q.a[q.rear] = x;
    q.count = q.count + 1;
    return true;
}

// lay ra -> pop
bool dequeue(Queue &q, int &out)
{
    if (isEmpty(q))
        return false;
    // tang top len +1
    out = q.a[q.front];
    q.front = q.front + 1;
    if (q.front == MAX)
    {
        q.front = 0;
    }
    q.count = q.count - 1;
    return true;
};

void printQueue(Queue &q)
{
    if (isEmpty(q))
    {
        cout << "Queue rong\n";
        return;
    }
    cout << "Queue (front -> rear): ";
    int idx = q.front;
    for (int i = 0; i < q.count; ++i)
    {
        cout << q.a[idx] << " "; 
        idx++;
       if(idx == MAX) idx = 0;
    }
    cout << "\n";
}

int main()
{
    Queue q;
    initStack(q);
    enqueu(q, 10);
    enqueu(q, 20);
    enqueu(q, 30);
    printQueue(q);
    int out;
    dequeue(q, out);
    cout << "gia tri lay ra: " << (out);
    printQueue(q);
    return 0;
}