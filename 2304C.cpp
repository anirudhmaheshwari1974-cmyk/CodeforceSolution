#include <bits/stdc++.h>
using namespace std;

void printarr(int n){
    for(int i=0;i<n;i++){
        cout<<i+1 << " ";
    }
    cout<<endl;
}

void printarr(int *arr, int n){
    for(int i=0;i<n;i++){
        cout<<arr[i] << " ";
    }
    cout<<endl;
}

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,s;
        cin>>n>>s;
        int k = n*(n+1)/2;
        if(k>s){
            cout<<-1<<endl;
            continue;
        }
        if(k==s){
            printarr(n);
            continue;
        }
        int a = (s-k)/n;
        int r= (s-k)%n;
        int j=0;
        int *arr = new int[n];
        for(int i=0;i<n;i++){
            arr[i]=i+1+a;
        }
        int p = 0;
        while(r--){
            arr[n-1-p]++;
            p++;
        }
        printarr(arr,n);
    }
    return 0;
}