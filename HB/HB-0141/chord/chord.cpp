#include<iostream>
#include<fstream>
#include<cmath>
using namespace std;
using ll=long long;
const int N=80000;
ll gcd(ll a,ll b)
{
    if(b)
        return gcd(b,a%b);
    else
        return a;
}
ll lcm(ll a,ll b)
{
    return a*b/gcd(a,b);
}
int main()
{
    ifstream fin("chord.in");
    ofstream fout("chord.out");
    int C,t;
    ll a,b,c,stkl[N],stkr[N],ltop,rtop;
    fin>>C>>t;
    while(t--)
    {
        fin>>a>>b;
        if(a==b)
        {
            fout<<a<<'\n';
            continue;
        }
        if(a>b)
        {
            a^=b,b^=a,a^=b;
        }
        c=b-a;
        ltop=0,rtop=0;
        for(ll i=1;i<=sqrt(c);i++)
        {
            if(c%i==0)
            {
                stkl[++ltop]=i;
                stkr[++rtop]=c/i;
            }
        }
        for(;rtop>0;rtop--)
        {
            stkl[++ltop]=stkr[rtop];
        }
        ll ans=lcm(a,b);
        for(int i=1;i<=ltop;i++)
        {
            double var=b*stkl[i];
            ll n=ceil(var/c),m=n-stkl[i];
            ll op=c/stkl[i]*m*n;
            if(op<ans)
                ans=op;
        }
        fout<<ans<<'\n';
    }
    return 0;
}
