#include <bits/stdc++.h>
using namespace std;
bool M1;
const int N=6e5+19,mod=1e9+7;
typedef long long ll;
#define test(x) cerr<<"Test: "<<(x)<<'\n'
int read() {
    int x;
    scanf("%d",&x);
    return x;
}
void write(int x,char c='\n') {
	printf("%d%c",x,c);
}
int n,p;
vector<int> v;
map<vector<int>,int> mp;
int ans=0,pw[N];
void dfs(vector<int> vec) {
    int res=1;
    if (!mp.count(vec)) {
        // for (int v:vec) write(v,' ');
        // puts("");
        mp[vec]=1;
        for (const int v:vec) res=1LL*res*pw[v]%mod;
        ans+=res; // write(res);
        if (ans>=mod) ans-=mod;
    }
    else return ;
    for (int u=0;u<n;++u) {
        for (int v=u;v<n;++v) {
            for (int k=u;k<=v;++k) {
                vector<int> tmp=vec;
                for (int s=u;s<=v;++s) {
                    vec[s]=k+1;
                    if (s>=k) dfs(vec);
                }
                vec=tmp;
            }
        }
    }
}
void solve() {
    n=read(); p=read(); mp.clear();
    vector<int> a(n);
    for (int &i:a) i=read();
    v=a;
    pw[0]=1;
    for (int i=1;i<=n;++i) pw[i]=1LL*pw[i-1]*p%mod;
    dfs(v); write(ans); ans=0;
    return ;
}
signed main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c=read(),t=read();
    while (t--) {
        solve();
    }
    return 0;
}