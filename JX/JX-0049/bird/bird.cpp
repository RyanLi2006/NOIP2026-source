/*---------------------
by DRheEheAM (awa)-----
love hanser forever!---
---------------------*/
#include<bits/stdc++.h>
using namespace std;
#define intc constexpr int
typedef long long intl;
#define Cios ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
intc N=5e3+10,mod=1e9+7;
int n;
intl p;
inline intl qpow (intl a,intl b) {
    if (b==0) return 1;
    intl res=1;
    while (b) {
        if (b&1) (res*=a)%=mod;
        (a*=a)%=mod;
        b>>=1;
    }
    return res;
}
inline intl value (const vector <intl> &vt) {
    intl sum=0;
    for (auto v:vt) sum+=v;
    return qpow(p,sum);
}
map<vector<intl>,bool> vis;
signed main () {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    Cios;
    int _c,T;
    cin>>_c>>T;
    while (T--) {
        cin>>n>>p;
        vector <intl> a;
        for (int i=1,v;i<=n;i++) cin>>v,a.push_back(v);
        queue<vector<intl>> qa;
        qa.push(a);
        vis.clear();
        vis[a]=1;
        intl res=0;
        while (qa.size()) {
            auto u=qa.front();
            qa.pop();
            (res+=value(u))%=mod;
            for (int x=1;x<=n;x++) {
                for (int r=x;r<=n;r++) {
                    vector <intl> v=u;
                    for (int i=x-1;i<r;i++) v[i]=x;
                    if (r!=x&&vis[v]) break;
                    for (int l=x;l>=1;l--) {
                        v[l-1]=x;
                        if (l!=x&&vis[v]) break;
                        if (vis[v]) continue;
                        vis[v]=1;
                        qa.push(v);
                    }
                }
            }
        }
        cout<<res<<"\n";
    }
    return 0;
}

/*
g++ -g bird.cpp -o bird -std=c++14 -O2 -static && echo "finish" && ./bird && rm ./bird
*/