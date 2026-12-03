#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+5,mod=1e9+7;
ll ans=0;
ll my_pow(ll a,ll k)
{
    ll res=1;
    while(k)
    {
        if(k&1)
        {
            res*=a;
            res%=mod;
        }
        a*=a;
        a%=mod;
        k>>=1;
    }
    return res;
}
ll n,p,a[N];
vector<ll> s;
map<vector<ll>,bool> mp;
void bfs()
{
    queue<vector<ll>> q;
    q.push(s);
    mp[s]=1;
    while(!q.empty())
    {
        auto cur=q.front();
        q.pop();
        ll sum=0;
        for(int i=0;i<n;i++) sum+=cur[i];
        ans+=my_pow(p,sum)%mod;ans%=mod;
        for(int x=0;x<n;x++)
        {
            vector<ll> v=cur;
            for(int l=x;l>=0;l--)
            {
                v[l]=x+1;
                vector<ll> v1=v;
                for(int r=x;r<n;r++)
                {
                    v1[r]=x+1;
                    if(!mp[v1])
                    {
                        mp[v1]=1;
                        q.push(v1);
                    }
                }
            }
        }
    }
    return ;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>p;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            s.push_back(a[i]);
        }
        ans=0;
        bfs();
        cout<<ans<<"\n";
        s.clear();mp.clear();
    }
    return 0;
}
