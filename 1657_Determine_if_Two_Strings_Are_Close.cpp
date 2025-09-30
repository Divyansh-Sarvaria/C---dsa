#include <iostream>
#include <set>
#include <map>
#include <vector>
using namespace std;
class Solution
{
public:
  bool closeStrings(string word1, string word2)
  {
    map<char, int> mp;
    map<char, int> mp2;
    multiset<int> seen1, seen2;

    set<char> ch1;
    set<char> ch2;
    for (char &n : word1)

      mp[n]++;

    for (char &n : word2)

      mp2[n]++;

    for (auto &n : mp)

      seen1.insert(n.second);

    for (auto &n : mp2)

      seen2.insert(n.second);

    for (auto &n : mp)

      ch1.insert(n.first);

    for (auto &n : mp2)
      ch2.insert(n.first);

    if (ch1 != ch2)
      return false;

    return seen1 == seen2;
  }
};
