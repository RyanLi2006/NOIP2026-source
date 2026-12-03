#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#define ll long long
#define getchar() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<21,stdin),p1==p2)?EOF:*p1++)
using namespace std;
const int N = 1e5+5;
ll solve(ll a,ll b)
{
    if(a == b)return a;
    ll d = a<b?b-a:a-b,ans = a*b;
    auto up = [&](ll v)
    {
        ll na = ((a-1)/v+1)*v,nb = b+na-a;
        ans = min(ans,na*nb/v);
    };
    for(ll i = 1;i*i <= d;i++)if(d%i == 0)
    {
        up(i);
        if(d/i != i)up(d/i);
    }
    return ans;
}
char buf[1<<21],*p1,*p2;
inline int rd()
{
    char c;int f = 1;
    while(!isdigit(c = getchar()))if(c=='-')f = -1;
    int x = c^48;
    while(isdigit(c = getchar()))x = x*10+(c^48);
    return x*f;
}
inline char gc()
{char c;while((c = getchar()) <= ' ');return c;}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    for(int c = rd(),t = rd();t--;)
    {
        int a = rd(),b = rd();
        printf("%lld\n",solve(a,b));
    }
    return 0;
}