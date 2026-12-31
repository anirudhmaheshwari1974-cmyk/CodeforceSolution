#include <bits/stdc++.h>
using namespace std;
using namespace chrono;

int main(){
        auto start = high_resolution_clock::now();

        int n;
        cin>>n;
        int *arr = new int[n];
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        int a=0;
        int b=0;
        int *brr = new int[n];
        for(int i=0;i<n;i++){
            if(arr[i]%2==0){
                brr[i]=arr[i]/2;
            }
            else{
                if(arr[i]>0){
                    if(a>b){
                        b++;
                        brr[i] = arr[i]/2;
                    }
                    else{
                        a++;
                        brr[i]=arr[i]/2+1;
                    }
                }
                else{
                    if(a>b){
                        b++;
                        brr[i] = arr[i]/2-1;
                    }
                    else{
                        a++;
                        brr[i]=arr[i]/2;
                    }
                }
            }
            cout<<brr[i]<<endl;
        }

    auto stop = high_resolution_clock::now();

    double elapsed = duration<double, milli>(stop - start).count();

    cerr << "\nExecution Time: " << elapsed << " ms\n";

    delete[] arr;
    delete[] brr;
    return 0;
}