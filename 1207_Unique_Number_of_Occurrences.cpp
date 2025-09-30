#include <iostream>
#include <map>
#include <set>
#include <vector>
using namespace std;
class Solution
{
public:
  bool uniqueOccurrences(vector<int> &arr)
  {
    int cnt = 0;
    map<int, int> dict;
    for (int n : arr)
    {
      auto it = dict.find(n);
      if (it == dict.end())
      {
        dict.insert({n, 1});
      }
      else
      {
        dict[n] += 1;
      }
    }
    set<int> seen;
    for (auto &p : dict)
    {
      if (seen.find(p.second) != seen.end())
      {
        return false;
      }
      seen.insert(p.second);
    }
    return true;
  }
};
