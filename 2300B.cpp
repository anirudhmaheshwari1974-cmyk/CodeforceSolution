#include <iostream>
#include <bits/stdc++.h>
using namespace std;
 
int main(){
  int t;
  cin>>t;
  for(int j=0;j<t;j++){
    long long int n;
    long long int m;
    long long int l1;
    long long int r1;
    long long int l2;
    long long int r2;
    cin>>n>>m>>l1>>r1>>l2>>r2;
    long long int fishChange = l2-l1-1;
    long long int catChange = l1-l2-1;
    if(n<l1+1){
      cout<<"Cat"<<endl;
      continue;
    }
    else if(m+l1<l2+1){
        cout<<"Fish"<<endl;
        continue;
    }
    else{
      long long fishRounds = LLONG_MAX;
      long long catRounds = LLONG_MAX;
      if (fishChange < 0) {
          fishRounds = (n - l1 - 1) / (-fishChange) + 1;
      }
      if (catChange < 0) {
        catRounds = (m - l2 + l1 - 1) / (-catChange) + 1;
      }
      if(fishRounds<=catRounds){
        cout<<"Cat"<<endl;
      }
      else{
        cout<<"Fish"<<endl;
      }
    }
  }
}