#include <bits/stdc++.h>
using namespace std;
#define int long long 
constexpr int maxn=2e6+10;
constexpr int INF=(LLONG_MAX>>1)-1ll;
constexpr int shangxian=1e18+10;
signed main()
{
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
ios::sync_with_stdio(false);
cin.tie(nullptr);
int c=INF,t,a,b;
cin>>c>>t;
while(t--)
{
    cin>>a>>b;
    int q=1;
    int e=a*b/__gcd(a,b);
    if(a>b)swap(a,b);
    int d=b-a;
    for(int i=1;i*i<=d;++i)
    {
        if(d%i==0&&i>=a)
        {
        e=min(e,(i)/__gcd(i,i-a+b)*(i-a+b));
        }
        if(d%i==0&&d/i>=a)
        {
e=min(e,(d/i)/__gcd(d/i,d/i-a+b)*(d/i-a+b));
        }
    }
for(int i=1;i<=10000;++i)
{
e=min(e,(i+a)/__gcd(i+a,i+b)*(i+b));
}
cout<<e<<'\n';
}
return 0;
}