#include <iostream>
using namespace std;
class Node
{
public:
  int data;
  Node *prev;
  Node *next;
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

    cout << temp->data << "|";
    temp = temp->next;
  }
}
void insertathead(Node *&tail, Node *&head, int d)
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
void insertattail(Node *&tail, Node *&head, int d)
{
  Node *temp = new Node(d);
  tail->next = temp;
  temp->prev = tail;

  tail = temp;
}
void insertatpos(Node *&head, Node *&tail, int d, int p)
{
  Node *temp = head;
  if (p == 1)
  {
    insertathead(tail, head, d);
  }
  int cnt = 1;
  while (cnt < p - 1)
  {
    temp = temp->next;
    cnt++;
  }
  Node *nodetoinsert = new Node(d);
  nodetoinsert->next = temp->next;
  temp->next->prev = nodetoinsert;
  temp->next = nodetoinsert;
  nodetoinsert->prev = temp;
}

int main()
{
  Node *head = NULL;
  Node *tail = NULL;
  insertathead(tail, head, 10);
  insertathead(tail, head, 10);
  insertattail(tail, head, 20);
  insertatpos(head, tail, 1003, 2);
  print(head);
}