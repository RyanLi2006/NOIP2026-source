#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
void check(int &ans,int k)
{
    if(b>=(k+1)*a)
    {
        ans=min(ans,(b-a)/k*(k+1));
    }
    int x=k-a%k;
    ans=min(ans,(a+x)/k*(b+x));
}
void solve()
{
    cin>>a>>b;
    if(a>b)swap(a,b);
    int gc=__gcd(a,b);
    int ans=a/gc*b;
    for(int i=1;i*i<=b-a;i++)
    {
        if((b-a)%i)continue;
        check(ans,i);
        if(i*i!=(b-a))check(ans,(b-a)/i);
    }
    cout<<ans<<'\n';
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    solve();
}
