#include <iostream>
using namespace std;
void revercevol(string s)
{
  int n = 1, k = 1, v, i = 0;
  char t[1];
  v = s.length() - 1;
  while (i < v)
  {
    if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u')
    {
      n = 0;
    }
    if (s[v] == 'a' || s[v] == 'e' || s[v] == 'i' || s[v] == 'o' || s[v] == 'u')
    {
      k = 0;
    }
    if (n == 1 && k == 1)
    {
      i++;
      v--;
    }
    if (n == 0 && k == 1)
    {
      v--;
    }
    if (n == 1 && k == 0)
    {
      i++;
    }
    if (n == 0 && k == 0)
    {

      t[0] = s[i];
      s[i] = s[v];
      s[v] = t[0];
      i++;
      v--;
      n = 1;
      k = 1;
    }
  }
  cout << s;
}
int main()
{
  string s;
  s = "aiu";
  revercevol(s);
}