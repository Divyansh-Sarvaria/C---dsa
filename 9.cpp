#include<iostream>
using namespace std;
int sortarray(int a[] , int siz){
  int temp;
  for(int i =0 ; i <siz-1 ; i++){
    for(int j = i+1;j<siz-i-1 ; j++){
      if(a[j]<a[j+1]){
        temp=a[j];
        a[j]=a[j+1];
        a[j+1]=a[j];        
      }
    }
  }
  for(int i=0 ; i <siz ; i++){
    cout<<a[i]<<endl;
  }
}
int bsearch(int a[], int no ,int siz ){
  int mid,s,e,len;
  e=siz;
  s=0;
  mid = s+e/2;
  while(s<=e){
    if (a[mid]==no){
      return mid;
    }
    if(a[mid]<no){
      s=mid+1;
    }
    else{
      e = mid -1;
    }
    mid = s+e/2;
  }
  return -1;
}
int main(){
int no, result, s=0,a[s];
cout<<"enter the size :";
cin>>s;
for (int i=0 ; i <s ; i++){
  cout<<"enter";
  cin>>a[i];
};
for (int i=0 ; i <s ; i++){
  cout<<a[i]<<endl;
}
cout<<"_____"<<endl;
sortarray(a,s);
cout<<"enter the no to search :";
cin>>no;
result = bsearch(a, no,s);
cout<<"found at : "<<result;
}