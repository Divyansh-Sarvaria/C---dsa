#include <iostream>
using namespace std;
class Node
{
public:
  int data;
  Node *next;
  Node *prev;
  Node(int d)
  {
    this->data = d;
    this->next = NULL;
    this->prev = NULL;
  }
};

void print(Node *head)
{
  Node *temp = head;
  while (temp != NULL)
  {
    cout << temp->data << " | ";
    temp = temp->next;
  }
}
void insertHead(Node *&head, Node *tail, int d)
{
  if (head == NULL)
  {
    Node *temp = new Node(d);
    head = temp;
    tail = temp;
  }
  else
  {
    Node *temp = new Node(d);
    temp->next = head;
    head->prev = temp;
    head = temp;
  }
}
void inserAtTail(Node *&tail, Node *head, int d)
{
  if (tail == NULL)
  {
    Node *temp = new Node(d);
    head = temp;
    tail = temp;
  }
  else
  {
    Node *temp = new Node(d);
    tail->next = temp;
    temp->prev = tail;
    tail = temp;
  }
}
void insertAtPos(Node *&head, Node *tail, int pos, int d)
{
  if (pos == 1)
  {
    insertHead(head, d);
    return;
  }
  Node *temp = head;
  int cnt = 1;
  while (cnt < pos - 1 && temp != NULL)
  {
    temp = temp->next;
    cnt++;
  }
  if (temp->next == NULL)
  {
    inserAtTail(tail, d);
  }
  Node *nodetoInsert = new Node(d);
  nodetoInsert->next = temp->next;
  temp->next->prev = nodetoInsert;
  temp->next = nodetoInsert;
  nodetoInsert->prev = temp;
}
int main()
{
  Node *node1 = new Node(10);
  Node *head = node1;
  Node *tail = node1;
  insertHead(head, 100);
  inserAtTail(tail, 200);
  insertAtPos(head, tail, 2, 4);
  insertAtPos(head, tail, 1, 214);
  insertAtPos(head, tail, 3, 224);
  print(head);
}