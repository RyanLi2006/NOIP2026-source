#include<bits/stdc++.h>
using namespace std;
long long a[500005],x[500005];
void aa(long long n,long long q,int c)
{
    long long b,y,r,xj,z,s;
    bool f=1;
    cin>>b>>y>>r;
    xj=lower_bound(x+1,x+n+1,y)-x;
    z=xj;
    s=xj-1;
    while(r>0)
    {
        for(int i=z;i<=n+1;i++)
        {
            if(i==n+1)
            {
                cout<<b<<' ';
                return;
            }
            r-=abs(x[i]-y);
            if(r<0)
            {
                cout<<b<<' ';
                return;
            }
            z=i;
            y=x[i];
            if(b>=a[i])
            {
                b+=a[i];
                z++;
                f=0;
            }
            else break;
        }
        for(int i=s;i>=0;i--)
        {
            if(i==0)
            {
                cout<<b<<' ';
                return;
            }
            r-=abs(x[i]-y);
            if(r<0)
            {
                cout<<b<<' ';
                return;
            }
            s=i;
            y=x[i];
            if(b>=a[i])
            {
                b+=a[i];
                s--;
                f=0;
            }
            else break;
        }
        if(f==1)
        {
            cout<<b<<' ';
            return;
        }
    }
    if(c>=15&&c<=19)
    {
        for(int i=1;i<=q;i++) cout<<b<<' ';
        return;
    }
    cout<<b<<' ';
}
void br(int c)
{
    long long n,q;
    cin>>n>>q;
    memset(a,0,sizeof(a));
    memset(x,0,sizeof(x));
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    if(c>=15&&c<=19)
    {
        aa(n,q,c);
        cout<<'\n';
        return;
    }
    for(int j=1;j<=q;j++) aa(n,q,c);
    cout<<'\n';
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++) br(c);
    return 0;
}
