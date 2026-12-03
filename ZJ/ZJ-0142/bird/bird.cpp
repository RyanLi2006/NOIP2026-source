#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=1e9+7;
using ll=long long;
int n,a[N];
ll hs()
{
    ll res=0;
    for(int i=1;i<=n;i++)
        res=res*(n+1)%mod+a[i];
    return res;
}
unordered_set<ll>S;
void dfs()
{
    vector<int>tmp(n+1);
    // cerr<<hs()<<"\n";
    for(int i=1;i<=n;i++)
        tmp[i]=a[i];
    for(int x=1;x<=n;x++)
        for(int l=1;l<=x;l++)
        {
            for(int i=l;i<x;i++)
                a[i]=x;
            for(int r=x;r<=n;r++)
            {
                a[r]=x;
                int hss=hs();
                // cerr<<hss<<"--- ";
                // for(int i=1;i<=n;i++)
                //     cerr<<a[i]<<" \n"[i==n];
                if(S.insert(hss).second) dfs();
            }
            for(int i=l;i<=n;i++)
                a[i]=tmp[i];
        }
}
int qpow(int a,int b)
{
    int res=1;
    while(b)
    {
        if(b&1) res=(ll)res*a%mod;
        a=(ll)a*a%mod;
        b>>=1;
    }
    return res;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c,T;cin>>c>>T;
    while(T--)
    {
        int p;cin>>n>>p;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        S.clear();
        S.insert(hs());
        dfs();
        int ans=0;
        for(auto hss:S)
        {
            int sum=0;
            while(hss) sum+=hss%(n+1),hss/=n+1;
            // cerr<<hss<<" "<<sum<<"\n";
            (ans+=qpow(p,sum))%=mod;
        }
        cout<<ans<<"\n";
        
    }
}