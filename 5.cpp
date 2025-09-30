#include<iostream>
#include<string.h>
using namespace std;
class Solution {
public:
    string mergeAlternately(string word1, string word2) {
      int i=word1.length();
      int j=word2.length();
      int q=0;
      int m=0 , k=0 ;
      string word3 ="";
      // cout<<;
      while( m<i || m<j ){
        if(m<i){
        word3+=word1[m];
        
        };
        if(m<j){
        word3+=word2[m];
        
        
        };
        m++;
      }
    //   q--;
    //   word3[q]=NULL;
       cout<<word3;
       return word3;
    }
};
 int main(){
   Solution a;
   a.mergeAlternately("aqr","za");
 }
