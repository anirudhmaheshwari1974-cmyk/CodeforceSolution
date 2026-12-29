#include <bits/stdc++.h>
using namespace std;

void buildMin(long long int*arr, long long int *seg, int low, int high, int ind){
    if(low==high){
        seg[ind] = arr[low];
        return;
    }
    int mid = (low+high)/2;
    buildMin(arr,seg,low,mid,2*ind+1);
    buildMin(arr,seg,mid+1,high,2*ind+2);
    seg[ind] = min(seg[2*ind+1],seg[2*ind+2]);
}

void buildMax(long long int*arr, long long int *seg, int low, int high, int ind){
    if(low==high){
        seg[ind] = arr[low];
        return;
    }
    int mid = (low+high)/2;
    buildMax(arr,seg,low,mid,2*ind+1);
    buildMax(arr,seg,mid+1,high,2*ind+2);
    seg[ind] = max(seg[2*ind+1],seg[2*ind+2]);
}

void updateMin(long long int *arr, long long int *seg, int low, int high, int pos, int val, int ind){
    if(low==high){
        seg[ind] = val;
        return;
    }
    int mid = (low+high)/2;
    if(pos<=mid){
        updateMin(arr,seg,low,mid,pos,val,2*ind+1);
    }
    else{
        updateMin(arr,seg,mid+1,high,pos,val,2*ind+2);
    }
    seg[ind] = min(seg[2*ind+1],seg[2*ind+2]);
}

void updateMax(long long int *arr, long long int *seg, int low, int high, int pos, int val, int ind){
    if(low==high){
        seg[ind] = val;
        return;
    }
    int mid = (low+high)/2;
    if(pos<=mid){
        updateMax(arr,seg,low,mid,pos,val,2*ind+1);
    }
    else{
        updateMax(arr,seg,mid+1,high,pos,val,2*ind+2);
    }
    seg[ind] = max(seg[2*ind+1],seg[2*ind+2]);
}

int findIndex(long long int *arr,long long int *segMin, long long int*segMax, int low, int high, int ind, int x){
    if(low==high){
        return -1;
    }
    int mid = (low+high)/2;
    if(low<mid && segMin[2*ind+1]<=x&&segMax[2*ind+1]>=x){
        return findIndex(arr,segMin,segMax,low,mid,2*ind+1,x);
    }
    if(min(arr[mid],arr[mid+1])<=x&&max(arr[mid],arr[mid+1])>=x){
        return mid;
    }
    return findIndex(arr,segMin,segMax,mid+1,high,2*ind+2,x);
}

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        long long int arr[n];
        for(int j=0;j<n;j++){
            cin>>arr[j];
        }
        long long int segMin[4*n];
        long long int segMax[4*n];
        buildMin(arr,segMin,0,n-1,0);
        buildMax(arr,segMax,0,n-1,0);

        while(q--){
            int op;
            cin>>op;
            if(op==1){
                int p;
                long long int v;
                cin>>p>>v;
                arr[p-1] = v;
                updateMin(arr,segMin,0,n-1,p-1,v,0);
                updateMax(arr,segMax,0,n-1,p-1,v,0);
                continue;
            }
            else if(op==2){
                long long int x;
                cin>>x;
                if(x>segMax[0]||x<segMin[0]){
                    cout<<"-1"<<endl;
                }
                else{
                    int k = findIndex(arr,segMin,segMax,0,n-1,0,x);
                    if(k==-1){
                        cout<<"-1"<<endl;
                        continue;
                    }
                    else{
                        cout<<k+1<<endl;
                    }
                }
            }
        }
    }
    return 0;
}