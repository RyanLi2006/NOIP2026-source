#include <bits/stdc++.h>
#define int long long
using  namespace std;
int cc,t,a,b,tot,p[100005];
bool bk[100005];
inline int gcd(int a,int b)
{
    return b?gcd(b,a%b):a;
}
inline int lcm(int a,int b)
{
    int res=a*b;
    res/=gcd(a,b);
    return res;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>cc>>t;
    bk[1]=1;
    p[++tot]=1;
    for(int i=2;i<=100000;i++)
    {
        if(!bk[i])
        {
            p[++tot]=i;
        }
        for(int j=1;p[j]*i<=100000&&j<=tot;j++)
        {
            bk[i*p[j]]=1;
            if(i%p[j]==0) break;
        }
    }
    while(t--)
    {
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b)
        {
            cout<<b<<"\n";
            continue;
        }
        int c=b-a;
        if(b%c==0)
        {
            cout<<lcm(a,b)<<"\n";
            continue;
        }
        int ans=lcm(a,b);
        for(int i=1;i*i<=c;i++)
        {
            if(c%p[i]!=0) continue;
            int d=(b/p[i])*p[i]+p[i];
            int e=d-c;
            ans=min(ans,lcm(e,d));
            int C=c/p[i];
            d=(b/C)*C+C;
            e=d-c;
            ans=min(ans,lcm(e,d));
            // cout<<p[i]<<" "<<C<<" "<<ans<<"\n";
        }
        cout<<ans<<"\n";

    }

    return 0;
}