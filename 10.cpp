#include<iostream>
#include<vector>
using namespace std;
class Solution {
  public:
      vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        vector <bool> result;
        int len= candies.size() , res,sz,flg=1;
        for(int i =0 ;i<len;i++){
          res = candies[i]+extraCandies;
          sz=0;
          flg=1;
          cout<<res<<endl;
          while(sz<len){
          
          if(res<candies[sz]){
            flg=0;
            // result.push_back(true);
          }
          sz++;
        }
        if(flg==1){
          result.push_back(true);

        }
        else{
          result.push_back(false);
        }
        
      }
      return result;
    }

};
int main(){
  Solution a ;
  vector <int> s = {1,3,5,6,7};
  int  extra=5 ;
vector<bool> ans = a.kidsWithCandies(s,extra);
  for(bool val : ans){
    cout<< (val? "true":"false")<<" ";
  }
}