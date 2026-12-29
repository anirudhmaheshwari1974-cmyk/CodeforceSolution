#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        long long int n, m;
        cin>>n>>m;
        long long int *b = new long long int[n];
        for(int i=0;i<n;i++){
            cin>>b[i];
        }
        long long int ans=1;
        for(long long int i=n-1;i>=0;i--){
            ans = ans*(min(m-b[i]+1,i+1)%998244353)%998244353;
        }
        cout<<ans<<endl;
        delete[] b;
    }
    return 0;
}