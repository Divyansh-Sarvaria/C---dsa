#include <iostream>
using namespace std;
class Node
{
public:
  Node *next;
  int data;
  Node(int d)
  {
    this->data = d;
    this->next = NULL;
  }
};
void insertathead(Node *&head, Node *&tail, int d)
{
  Node *temp = new Node(d);
  temp->next = head;
  head = temp;
  if (tail == NULL)
  {
    tail = temp; // If list was empty
  }
}
void insertatpos(Node *&head, Node *&tail, int pos, int d)
{
  Node *nodetoins = new Node(d);
  Node *temp = head;
  if (pos == 1)
  {
    insertathead(head, tail, d);
    return;
  }
  int cnt = 1;
  while (cnt < pos - 1)
  {
    temp = temp->next;
    cnt++;
  }
  nodetoins->next = temp->next;
  temp->next = nodetoins;
  if (nodetoins->next == NULL)
  {
    tail = nodetoins;
  }
}
void insertattil(Node *&tail, int d)
{
  Node *temp = new Node(d);
  tail->next = temp;
  tail = temp;
}
void print(Node *&head)
{
  Node *temp = head;
  while (temp != NULL)
  {
    cout << temp->data << "|";
    temp = temp->next;
  }
}
void reverce(Node *&head, Node *tail)
{
  Node *prev = NULL;
  Node *cur = head;
  Node *frd = NULL;
  while (cur != NULL)
  {
    frd = cur->next;
    cur->next = prev;
    prev = cur;
    cur = frd;
  }
  tail = head;
  head = prev;
}
int main()
{
  Node *head = NULL;
  Node *tail = NULL;
  insertathead(head, tail, 10);
  insertathead(head, tail, 20);
  insertatpos(head, tail, 2, 201);
  insertattil(tail, 90);
  reverce(head, tail);
  print(head);
}