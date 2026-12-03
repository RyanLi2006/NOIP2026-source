#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define ld long double
#define ull unsigned long long
#define i128 __int128
#define fi first
#define se second

const ll N=(1<<16)+5;
const ll mod=1e9+7;

ll ID,_;
ll n,p;
ll a[N];
ll dp[N];

ll qpow(ll x,ll y=mod-2)
{
    ll ret=1;
    while(y)
    {
        if(y&1) ret=ret*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return ret;
}

void add(ll &x,ll y)
{
    x+=y;
    if(x>=mod) x-=mod;
}

void solve()
{
    cin>>n>>p;
    for(ll i=1;i<=n;i++) cin>>a[i];
    memset(dp,0,sizeof dp);
    dp[0]=1;
    for(int s=0;s<(1<<n);s++)
    {
        // cerr<<s<<"?\n";
        for(int l=1;l<=n;l++)
        {
            for(int r=l;r<=n;r++)
            {
                vector<ll> tmp;
                int t=s;
                for(ll i=l-1;i<=r-1;i++)
                {
                    if(!((s>>i)&1)) tmp.push_back(i+1);
                    t|=(1<<i);
                }
                if(tmp.size()==0||tmp[0]!=l||tmp.back()!=r) continue;
                int len=tmp.size();
                // for(auto i:tmp) vis[a[i]]=1;
                // if(le==ri&&a[le]==le)
                // {
                //     if(!t) break;
                //     continue;
                // }
                // for(int i=1;i<=n;i++) vis[i]=0;
                // for(auto i:tmp)
                // {
                //     vis[a[i]]++;
                // }
                // cerr<<l<<" "<<r<<" ?\n";
                if(l==r&&a[l]==l) continue;
                if(a[r]!=l) add(dp[t],dp[s]*qpow(p,len*l)%mod);
                if(l!=r&&a[l]!=r) add(dp[t],dp[s]*qpow(p,len*r)%mod);
                for(ll i=l+1;i<=r-1;i++)
                {
                    if((a[l]==i||a[r]==i)) continue;
                    // cerr<<i<<" "<<s<<" "<<t<<" ";
                    // cerr<<i<<" "<<len<<" "<<dp[t]<<" "<<dp[s]<<" ";
                    add(dp[t],dp[s]*qpow(p,len*i)%mod);
                    // cerr<<dp[s]<<" chk\n";
                } 
            }
        }
    }
    ll ans=0;
    for(ll s=0;s<(1<<n);s++)
    {
        ll res=0;
        for(ll i=0;i<n;i++)
        {
            if(!((s>>i)&1)) res+=a[i+1];
        }
        dp[s]=dp[s]*qpow(p,res)%mod;
        // cerr<<s<<" "<<dp[s]<<"\n";
        add(ans,dp[s]);
    }
    cout<<ans<<"\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);

    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    cin>>ID>>_;
    while(_--)
    {
        solve();
    }

    return 0;
}
/*
check:
- i128
- memory limit
- input order

g++ bird.cpp -o bird -Wall -std=c++14 -O2
/usr/bin/time -v ./bird
diff bird.out bird.ans > err.txt
*/