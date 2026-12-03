#include <bits/stdc++.h>
using namespace std;
using ll=long long;
ll a,b;
ll lcm(ll x,ll y){return x*y/__gcd(x,y);}
namespace solve1{void calc(){cout<<a*b<<endl;}};
namespace solve2
{
    void calc()
    {
        ll ans=1e18;
        for(int i=0;i<=100000;i++)ans=min(ans,lcm(a+i,b+i));
        cout<<ans<<endl;
    }
};
void solve()
{
    cin>>a>>b;
    if(abs(a-b)==1)solve1::calc();
    else solve2::calc();
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--)solve();
    return 0;
}
/*
cd ./chord
ulimit -s unlimited
g++ chord.cpp -o chord -O2 -std=c++14 -static -Wall
time ./chord < chord.in > chord.out
*/