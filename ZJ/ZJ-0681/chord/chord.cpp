#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;

ll x,y;

ll calc(ll i)
{
    ll u=(x+i-1)/i*i,v=(y+i-1)/i*i;
    return u*v/i;
}

void Solve()
{
    cin >> x >> y;
    if(x>y) swap(x,y);
    if(x==y)
    {
        cout << x << '\n';
        return;
    }
    ll ans=1e18,t=y-x;
    for(ll i=1;i*i<=t;i++) if(t%i==0) ans=min(ans,min(calc(i),calc(t/i)));
    cout << ans << '\n';
}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int Type,T;
    cin >> Type >> T;
    while(T--)
    Solve();
}