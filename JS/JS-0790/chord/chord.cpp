#include<bits/stdc++.h>
using namespace std;
void cd()
{
    long long a,b,c,s,ans;
    cin>>a>>b;
    if(a<b) swap(a,b);
    c=a-b;
    s=sqrt(c);
    ans=a/(__gcd(a,b))*b;
    for(int i=1;i<=s;i++)
    {
        if(c%i!=0) continue;
        long long z=c/i,x;
        x=a/z;
        ans=min(ans,(x+1)*z*(x-i+1));
        x=a/i;
        ans=min(ans,(x+1)*i*(x-z+1));
    }
    cout<<ans<<'\n';
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++) cd();
    return 0;
}
