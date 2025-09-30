#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

class Solution
{
public:
  bool canPlaceFlowers(vector<int> &flowerbed, int n)
  {
    int count = 0;
    int size = flowerbed.size();

    for (int i = 0; i < size; i++)
    {
      if (flowerbed[i] == 0)
      {
        bool leftEmpty = (i == 0) || (flowerbed[i - 1] == 0);
        bool rightEmpty = (i == size - 1) || (flowerbed[i + 1] == 0);

        if (leftEmpty && rightEmpty)
        {
          flowerbed[i] = 1;
          count++;
          if (count >= n)
            return true;
        }
      }
    }

    return count >= n;
  }
};

int main()
{
  Solution s;
  int siz, flower;

  cout << "Enter the size of flowerbed: ";
  cin >> siz;

  vector<int> v(siz); // Initialize vector with siz elements

  cout << "Enter flowerbed elements (0 for empty, 1 for flower): ";
  for (int i = 0; i < siz; i++)
  {
    cin >> v[i];
  }

  int n;
  cout << "Enter number of flowers to place: ";
  cin >> n;

  if (v.size() > 2 * pow(10, 4))
  {
    cout << "Too long flowerbed" << endl;
    return 0;
  }

  if (n > v.size())
  {
    cout << "Too many flowers to place" << endl;
    return 0;
  }

  bool result = s.canPlaceFlowers(v, n);

  if (result)
    cout << "Yes, flowers can be placed." << endl;
  else
    cout << "No, flowers can't be placed." << endl;

  return 0;
}
