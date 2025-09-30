#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
int s,sum=0;
int i=0,j;
vector <int> newvect;
    vector<int> twoSum(vector<int>& nums, int target) {
      s = nums.size();
      for(i=0 ; i <s ; i ++){
        for(j=i+1 ; j<s ; j++){
          sum =nums[i]+nums[j];
          if(sum == target){
            newvect.push_back(i);
            newvect.push_back(j);
          }
        }
      }
      cout<<"the new vector is :";
      for(int no : newvect){
        cout<<no;
      }
      return newvect;
    }
};
int main(){
  Solution a;
  int s;
  cout<<"enter the size :";
  cin>>s;
  vector <int> nums(s);
  for (int i =0; i<s ; i++){
    cin>>nums[i];
  }
  a.twoSum(nums,9);
}