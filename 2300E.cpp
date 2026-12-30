#include <bits/stdc++.h>
using namespace std;

int query(int i, int j){
    cout<<"? " << i <<" " << j<<endl;
    int x;
    cin>>x;
    if(x==-1){
        exit(0);
    }
    return x;
}
int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v;
        for(int i=n;i>=2;i--){
            v.push_back(i);
        }
        vector<int> bad(n+1,0);
        vector<int> ok(n+1,0);

        int c=1;
        int nxt=2;
        while(v.size()>0){
            int w = v.back();
            v.pop_back();
            if(w==c || ok[w]==1){
                continue;
            }
            int x = query(c,w);
            if(x==1){
                ok[w]=1;
            }
            else{
                bad[c] = 1;
                bad[w]  =1;
                if(ok[c]!=1){
                    v.push_back(c);
                }
                while(1){
                    while(bad[nxt]){
                        nxt++;
                    }
                    if(query(nxt,w)==1){
                        break;
                    }
                    bad[nxt]=1;
                }
                c=nxt;
                ok[w]=1;
            }
        }
        cout<<"! "<< c << endl;
    }
    return 0;
}