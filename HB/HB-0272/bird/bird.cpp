#include<bits/stdc++.h>
using namespace std;
#define int long long
int cttttt,t;
int a[5005];
const int N=1e9+7;
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>cttttt>>t;
    while(t--){
        int n,p;
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        if(p==1){
            int cnt=1;
            for(int i=1;i<=n;i++){
                (cnt*=(n+1-bool(a[i])))%=N;
            }
            cout<<cnt<<"\n";
            continue;
        }
    }
    return 0;
}