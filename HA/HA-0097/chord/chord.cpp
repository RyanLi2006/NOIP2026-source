#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll a,ll b)
{
    if(b==0)return a;
    return gcd(b,a%b);
}
ll lcm(ll a,ll b)
{
    return a/gcd(a,b)*b;
}
void solve()
{
    ll a,b;
    cin>>a>>b;
    if(a>b)swap(a,b);
    if(a==b)
    {
        cout<<a<<'\n';
        return;
    }
    else if(a+1==b)
    {
        cout<<a*b<<'\n';
        return;
    }
    else if(b%a==0)
    {
        cout<<b<<'\n';
        return;
    }
    else
    {
        ll d=b-a;
        ll ans=a*b;
        for(ll i=1;i*i<=d;i++)
        {
            ll j=d/i;
            {
                ll res1=ceil(1.0*a/i)*i;
                ll res2=b+res1-a;
                ans=min(ans,lcm(res1,res2));
            }
            {
                ll res1=ceil(1.0*a/j)*j;
                ll res2=b+res1-a;
                ans=min(ans,lcm(res1,res2));
            }
        }
        cout<<ans<<'\n';
    }
    // else
    // {
    //     cout<<2*(b-a)<<'\n';
    //     return;
    // }
    // ll x=0;
    // while(1)
    // {
    //     ll t1=a+x;
    //     ll t2=b+x;
    //     cout<<"here:"<<t1<<' '<<t2<<' '<<lcm(t1,t2)<<endl;
    //     system("pause");
    //     x++;
    //     if(t2%t1==0)
    //     {
    //         cout<<t2<<endl;
    //         return;
    //     }
    // }
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        solve();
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
/*
0 4
1 1
1000 1
4 13
999 1000
*/
/*
g++ chord.cpp -Wall -Wextra -std=c++14 -O2 -o chord
*/