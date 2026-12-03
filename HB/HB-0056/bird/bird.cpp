#include <bits/stdc++.h>
using namespace std;
#define il inline 
#define ll long long 
const int N=5005,mod=1e9+7;
int n,p,a[N];
il int qmi(int a,int b) {
    int res=1;while(b) {
        if(b&1)res=1ll*res*a%mod;
        a=1ll*a*a%mod,b>>=1;
    }return res;
}
unordered_map<int,int>mp;
int ans=0,pw[N];
il void dfs(int x) {
    if(mp.count(x))return;
    // cout<<x<<'\n';
    int t=x,sum=0;
    while(t){sum+=t%10;t/=10;}
    ans=(ans+qmi(p,sum))%mod;
    mp[x]=1;
    for(int i=1;i<=n;i++) {
        int nowadd=0;
        for(int l=1;l<=i;l++) {
            int add=0;
            for(int j=l;j<i;j++)add*=10,add+=i;
            for(int r=i;r<=n;r++) {
                add*=10;add+=i;
                int now=x%pw[n-r]+pw[n-r]*add+x/pw[n-l+1]*pw[n-l+1];
                // cout<<add<<' '<<x<<' '<<l<<' '<<r<<' '<<i<<' '<<now<<'\n';
                if(!mp.count(now))dfs(now);
            }
        }
    }
}
il void solve1() {
    int x=0;for(int i=1;i<=n;i++)x=x*10+a[i];
    pw[0]=1;for(int i=1;i<=n+1;i++)pw[i]=pw[i-1]*10;
    mp.clear();
    ans=0;
    dfs(x);
    cout<<ans<<'\n';
}
il void solve() {
    cin>>n>>p;
    for(int i=1;i<=n;i++) {
        cin>>a[i];
    }
    if(n<=6)solve1();
}
int main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;cin>>c>>t;while(t--)solve();
    return 0;
}
/*
0 1
2 2
1 2

*/