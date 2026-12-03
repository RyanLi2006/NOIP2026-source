#include<bits/stdc++.h>
using namespace std;
const int N=5e5+100;
long long a[N];
long long x[N],s[N],num[N];
int lf,rg;
int n,q;
long long solve(long long b,long long y,long long r,bool t)
{
    if (t)
    {
        int p=lower_bound(x+1,x+1+n,y)-x;
        int d=y;
        if (y>x[n]) return b;
        for (int i=max(rg,p);i<=n;i++)
        {
            if (s[i]) continue;
            r-=(x[i]-d);
            if (r<0) return b;
            if (b>=a[i]) b+=a[i],s[i]=1;
            else
            {
                rg=i;
                num[i]++;
                if (num[i]>=2) return b;
                return solve(b,x[i]-1,r-1,0);
            }
            d=x[i];
            if (i==n) return b;
        }
    }
    else
    {
        int p=upper_bound(x+1,x+1+n,y)-x-1;
        int d=y;
        if (y<x[1]) return b;
        for (int i=min(lf,p);i>=1;i--)
        {
            if (s[i]) continue;
            r-=(d-x[i]);
            if (r<0) return b;
            if (b>=a[i]) b+=a[i],s[i]=1;
            else
            {
                lf=i;
                num[i]++;
                if (num[i]>=2) return b;
                return solve(b,x[i]+1,r-1,1);
            }
            d=x[i];
            if (i==1) return b;
        }
    }
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while (t--)
    {
        cin>>n>>q;
        for (int i=1;i<=n;i++) cin>>a[i];
        for (int i=1;i<=n;i++) cin>>x[i];
        while (q--)
        {
            memset(s,0,sizeof(s));
            memset(num,0,sizeof(num));
            long long b,y,r;
            cin>>b>>y>>r;
            lf=n+1,rg=0;
            cout<<solve(b,y,r,1)<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
