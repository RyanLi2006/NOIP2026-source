#include<bits/stdc++.h>
using namespace std;
void solve()
{
    long long a,b;cin>>a>>b;
    if(a>b)swap(a,b);
    long long x=b-a,ans=a*b/__gcd(a,b);
    if(x==0)ans=a;
    for(long long j=1;j*j<=x;j++)
    {
        if(x%j!=0)continue;
        long long i=j;
        long long x1=a/i,x2=b/i;
        if(a%i!=0)x1++;
        if(b%i!=0)x2++;
        long long a1=x1*i,b1=x2*i;
        ans=min(ans,a1*b1/i);
        i=x/j;
        x1=a/i,x2=b/i;
        if(a%i!=0)x1++;
        if(b%i!=0)x2++;
        a1=x1*i,b1=x2*i;
        ans=min(ans,a1*b1/i);
    }
    cout<<ans<<"\n";
    return;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;cin>>c>>t;
    while(t--)solve();
    return 0;
}
