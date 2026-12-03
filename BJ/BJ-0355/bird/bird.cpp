#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define endl '\n'
const ll mod=1e9+7;
ll c,t,n,p,ans;
map<string,bool> mp;

ll qp(ll a,ll b)
{
    ll res=1;
    while(b)
    {
        if(b&1)res=(res*a)%mod;
        a=(a*a)%mod;
        b=b>>1;
    }
    return res%mod;
}

void dfs(string s)
{
    if(mp[s]==1)return;
    mp[s]=1;
    ll sum=0;
    for(ll i=0;i<s.size();i++)sum+=(s[i]-'0');
    ans=(ans+qp(p,sum))%mod;
    for(ll len=1;len<=n;len++)
    {
        for(ll l=1;l+len-1<=n;l++)
        {
            ll r=l+len-1;
            string temp=s;
            for(ll k=l;k<=r;k++)
            {
                for(ll i=l;i<=r;i++)
                {
                    temp[i-1]=k+'0';
                }
                dfs(temp);
            }
        }
    }
}

int main()
{
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> p;ans=0;
        if(n>=10)return 0;
        string s;
        ll t;
        for(ll i=1;i<=n;i++)
        {
            cin >> t;
            s.push_back((char)(t+'0'));
        }
        dfs(s);
        cout << ans << endl;
    }

    return 0;
}
