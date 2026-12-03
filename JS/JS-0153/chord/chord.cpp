#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define ld long double
#define ull unsigned long long
#define i128 __int128
#define fi first
#define se second

const ll N=1e5+5;

ll ID,_;
ll a,b;
vector<ll> fac;

ll LCM(ll x,ll y)
{
    return x*y/__gcd(x,y);
}

void solve()
{
    cin>>a>>b;
    if(a>b) swap(a,b);
    ll d=b-a; 
    if(!d) 
    {
        cout<<a<<"\n";
        return ;
    }

    fac.clear();
    for(ll i=1;i*i<=d;i++)
    {
        if(d%i==0)
        {
            fac.push_back(i);
            if(d/i!=i) fac.push_back(d/i);
        }
    }
    sort(fac.begin(),fac.end());
    ll ans=LCM(a,b);
    for(auto i:fac)
    {
        ll x=(i-a%i)%i;
        ans=min(ans,LCM(a+x,b+x));
    }
    cout<<ans<<"\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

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

g++ chord.cpp -o chord -Wall -std=c++14 -O2
/usr/bin/time -v ./chord
diff chord.out chord.ans > err.txt
*/