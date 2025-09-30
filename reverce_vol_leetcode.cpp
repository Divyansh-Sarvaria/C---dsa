class Solution
{
public:
  string reverseVowels(string s)
  {
    int i = 0;
    int v = s.length() - 1;
    while (i < v)
    {
      bool leftVowel = (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u' ||
                        s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' || s[i] == 'U');

      bool rightVowel = (s[v] == 'a' || s[v] == 'e' || s[v] == 'i' || s[v] == 'o' || s[v] == 'u' ||
                         s[v] == 'A' || s[v] == 'E' || s[v] == 'I' || s[v] == 'O' || s[v] == 'U');

      if (!leftVowel)
      {
        i++;
      }
      else if (!rightVowel)
      {
        v--;
      }
      else
      {
        // swap vowels
        char t = s[i];
        s[i] = s[v];
        s[v] = t;
        i++;
        v--;
      }
    }

    return s; // ✅ Return instead of cout
  }
};
