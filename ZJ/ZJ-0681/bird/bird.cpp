#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;

const ll mod=1e9+7;

ll n,p;
map<vector<int>,int> mp;

void dfs(vector<int> a)
{
    if(mp[a]) return;
    mp[a]=1;
    for(int i=1;i<=n;i++) for(int j=i;j<=n;j++) for(int k=i;k<=j;k++)
    {
        vector<int> b=a;
        for(int x=i;x<=j;x++) b[x]=k;
        dfs(b);
    }
}

void Solve()
{
    cin >> n >> p;
    vector<int> a(n+1);
    for(int i=1;i<=n;i++) cin >> a[i];
    mp.clear();
    dfs(a);
    ll ans=0;
    for(auto tmp:mp)
    {
        auto A=tmp.first;
        int s=0;
        for(int i=1;i<=n;i++) s+=A[i];
        ll t=1;
        for(int i=1;i<=s;i++) t=t*p%mod;
        ans=(ans+t)%mod;
    }
    cout << ans << '\n';
}

int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int Type,T;
    cin >> Type >> T;
    while(T--)
    Solve();
}