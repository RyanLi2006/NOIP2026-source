#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2005;
int gm,t,n,q,b,y,r,x[N],w[N];
void solve(){
    cin>>n>>q;
    for(int i = 1;i<=n;i++) cin>>w[i];
    for(int i = 1;i<=n;i++) cin>>x[i];
    while(q--){
        cin>>b>>y>>r;
        int t = lower_bound(x+1,x+n+1,y)-x-1,pos = 1;
        while(r){
            t+=pos;
            if(t<1||t>n) break;
            int dis = abs(y-x[t]);
            if(dis>r) break;
            y = x[t];
            r-=dis;
            if(b>=w[t]) b+=w[t];
            else pos = -pos;
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
signed main(){
    cin.tie(0)->sync_with_stdio(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>gm>>t;
    while(t--) solve();
    return 0; 
}
/*
g++ brave.cpp -o brave -std=c++14

//freopen("brave.ans",'r',stin);
here's nightstriker
subscribe luogu 714084 xie xie miao
*/