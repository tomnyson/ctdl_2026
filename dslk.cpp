#include <iostream>
using namespace std;

// khai bao node

struct Node
{
    int data;
    Node *next; // dia chia node tiep theo
};
// create node
Node *createNode(int value)
{
    Node *newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

// Thêm vào đầu danh sách
void insertHead(Node *&head, int value)
{

    Node *newNode = createNode(value);
    newNode->next = head;
    head = newNode;
}

// Thêm vào cuối danh sách
void insertTail(Node *&head, int value)
{
    /*
    duyet het toan bo node den khi gap null them vao cuoi
     */
    Node *newNode = createNode(value);
    if (head == NULL)
    {
        head = newNode;
        return;
    }
    Node *temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newNode;
}

// Xóa node theo giá trị
void deleteNode(Node *&head, int value)
{
    if(head == NULL) return;
    //xoa dau
    if(head->data == value) {
        Node *temp = head;
        head = head->next;
        delete temp;
        return;
    }
    Node* temp = head;
    //tim node can xoa
    while (temp->next != NULL && temp->next->data != value) {
        temp = temp->next;
    }

    // check tim thay or ko thay
    
    if (temp->next != NULL)
    {
       Node* delNode = temp->next;
       temp->next = delNode->next;
       delete delNode;
    }
    
         

}

// In danh sách
void printList(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}


int main()
{

   Node* head = NULL;

    insertHead(head, 10);
    insertHead(head, 5);
    insertTail(head, 20);
    insertTail(head, 30);

    cout << "Danh sach sau khi them:\n";
    printList(head);

    deleteNode(head, 20);

    cout << "Danh sach sau khi xoa 20:\n";
    printList(head);

    return 0;
}