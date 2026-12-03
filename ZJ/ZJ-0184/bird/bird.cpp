#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int mod=1e9+7;
int n,p;

set<vector<int>> cnt;
void dfs(const vector<int> &now)
{
    if(cnt.find(now)!=cnt.end()) return;
    cnt.emplace(now);

    for(int x=1;x<=n;++x)
    {
        for(int l=1;l<=x;++l)
        {
            vector<int> nnow=now;
            for(int i=l;i<x;++i) nnow[i]=x;

            for(int r=x;r<=n;++r)
            {
                nnow[r]=x;
                dfs(nnow);
            }
        }
    }
}

int qpow(int a,int b)
{
    int res=1;
    while(b)
    {
        if(b&1) res=res*a%mod;
        b>>=1;
        a=a*a%mod;
    }
    return res%mod;
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    int c,t;
    cin>>c>>t;
    while(t--)
    {
        cnt.clear();

        cin>>n>>p;
        vector<int> a(n+1);
        for(int i=1;i<=n;++i)
        {
            cin>>a[i];
        }

        dfs(a);
        int res=0;
        for(auto &v:cnt)
        {
            int s=0;
            for(int i=1;i<=n;++i)
            {
                s+=v[i];
            }
            res+=qpow(p,s);
            res%=mod;
        }
        cout<<res<<'\n';
    }


    return 0;
}