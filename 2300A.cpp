#include <iostream>
#include <bits/stdc++.h>
using namespace std;
 
int main(){
  int t;
  cin>>t;
  for(int j=0;j<t;j++){
    int n;
    cin>>n;
    char *s = new char[n+1];
    cin>>s;
    int count = 0;
    int p = n;
    int i=0;
    while(i<n-1){
      if(s[i]=='B'){
        count++;
        i++;
      }
      else if(s[i]=='R'){
        if(s[i+1]=='B'){
          count++;
          i=i+2;
        }
        else if(s[i+1]=='R'){
          count++;
          i=i+2;
        }
      }
    }
    if(i==n){
      cout<<count<<endl;
    }
    else if(i<n){
      if(s[i]=='B'){
        count++;
      }
      cout<<count<<endl;
    }
  }
}