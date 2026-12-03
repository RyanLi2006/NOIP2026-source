#include <bits/stdc++.h>
#define ll long long
using namespace std;
int C,T;
ll a,b;
ll read()
{
    ll inp=0,sign=1;
    char ch=getchar_unlocked();
    while(ch<'0'||ch>'9')
    {
        if(ch=='-') sign=-1;
        ch=getchar_unlocked();
    }
    while(ch>='0'&&ch<='9')
    {
        inp=inp*10+ch-'0';
        ch=getchar_unlocked();
    }
    return inp*sign;
}
ll gcd(ll x,ll y)
{
    //cout<<x<<' '<<y<<'\n';
    if(!y) return x;
    return gcd(y,x%y);
}
ll lcm(ll x,ll y){
    ll l=x/gcd(x,y);
    return l*y;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>C>>T;
    while(T--)
    {
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b)
        {
            cout<<a<<'\n';
            continue;
        }
        ll delta=b-a,pl=0;
        ll now=lcm(delta,a);
        if(delta>a)
        {
            pl=delta-a;
            for(ll i=1;i*i<=delta;i++)
            {
                if(delta%i==0)
                {
                    ll s1=i,s2=delta/i;
                    if(a<=s1) pl=min(pl,s1-a);
                    if(a<=s2) pl=min(pl,s2-a);
                }
                //cout<<pl<<' ';
            }
        }
        if(delta<a)
        {
            ll p=a/delta;
            pl=delta+p*delta-a;
            if(pl==delta) pl=0;
        }
        cout<<lcm(a+pl,b+pl)<<'\n';
    }
    return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
