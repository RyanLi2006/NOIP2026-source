#include<bits/stdc++.h>

using namespace std;
long long a,b,Min;

long long Abs(long long x){return x<0?-x:x;}
long long Gcd(long long a,long long b){return a%b?Gcd(b,a%b):b;}

void Work1()
{
    Min=1e18;
    cin>>a>>b;
    for(long long x=0;x<=Abs(a-b);x++)
        Min=min(Min,(a+x)/Gcd(a+x,b+x)*(b+x));
    cout<<Min<<'\n';
}

void Work2()
{
    cin>>a>>b;
    if(a<b)swap(a,b);
    long long x=Abs(Abs(a-b)-b);
    cout<<(a+x)/Gcd(a+x,b+x)*(b+x)<<'\n';
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int Cc,Tt;
    cin>>Cc>>Tt;
    for(;Tt;Tt--)
        if(16<=Cc&&Cc<=18)Work2();
        else Work1();
    return 0;
}