#include <iostream>

using namespace std;
class Solution {
public:
int temp;
int len1,len2,i;
int gcd(int len1, int len2){
  while(len2!=0){
    temp = len2;
    len2 = len1%len2;
    len1=temp;
  }
  return len1;
}
  string gcdOfStrings(string str1, string str2) {
    len1 = str1.length();
    len2 = str2.length();
    int gcdlen = gcd(len1,len2);
    if(str1+str2 != str2+str1){
      return "";
    }
    return str1.substr(0,gcdlen);
};
};
int main(){
  Solution a;    
  string b = "thsths";
  string v = "ths";

  cout << "GCD of Strings: " << a.gcdOfStrings(b, v) << endl;
}