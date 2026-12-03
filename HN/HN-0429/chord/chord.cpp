#include <bits/stdc++.h>
#define int long long 
using namespace std;
int t,a,b,ans,c;
void check(int gcd)
{
    int x=(a+gcd-1)/gcd*gcd;
    int y=(b+gcd-1)/gcd*gcd;
    ans=min(ans,x*y/gcd);
}
void solve()
{
    cin>>a>>b;
    ans=a*b/__gcd(a,b);
    if(a<b)swap(a,b);
    int del=a-b;
    for(int i=1;i*i<=del;i++)
    {
        if(del%i==0)
        {
            check(i);
            if(i*i!=del)check(del/i);
        }
    }
    cout<<ans<<'\n';
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)solve();
    return 0;
}
