#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
using pii=pair<int,int>;
const int N=10,mod=1e9+7;
ll ksm(int a,int b){
    ll s =a,res=1;
    if(b==0) return 1;
    for(;b;b>>=1){
        if(b&1) res = (res * s)% mod;
        s =(s*s)%mod;
    }
    return res % mod;
}
int a[N],vis[N],n,m;
void chk(){
    for(int i=1;i<=n;i++)vis[i] = 0;
    bool is = 1;
    for(int i=1;i<=n;i++){
        int cur = i;
        
        while(a[cur] != cur){
            if(vis[cur]== i){is=0; break;}
            vis[cur]=i;
            cur = a[cur];
        }

    }
}
void baoli(int st){
    for(int i=1;i<=n;i++){
        a[st] = i;
        if(st==n){

        }
    }
}
void sol(){
    // int n,m;
    cin>>n>>m;
    // cout<<ksm(n,m);
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,T=1;
    // cin>>c>>T;
    while(T--) sol();
    return 0;
}