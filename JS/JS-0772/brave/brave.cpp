#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2005;
int c,t,n,q,a[N],x[N],b,y,r;
void solve()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    while(q--)
    {
        cin>>b>>y>>r;
        int i=1,d=1;
        if(y<x[1])i=0;
        else for(;i<=n;i++)
            if(i==n||x[i]<y&&x[i+1]>y)break;
        if(i==n)
        {
            cout<<b<<' ';
            continue;
        }
        int L=i,R=i+1;
        r+=(y-x[R]),i++;
        while(1)
        {
            //cout<<i<<' '<<d<<' '<<L<<' '<<R<<' '<<b<<' '<<r<<'\n';
            if(i<1||i>n||r<0)break;
            if(a[L]>b&&a[R]>b)break;
            if(a[i]>b)
            {
                if(d==1)i=L+1,r-=x[R]-x[i];
                else i=R-1,r-=x[i]-x[L];
                d=-d;
            }
            else
            {
                if(d==1)R++;
                else L--;
                b+=a[i];
            }
            r-=abs(x[i]-x[i+d]),i+=d;
        }
        cout<<b<<' ';
    }
    cout<<'\n';
    return ;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)solve();
    return 0;
}
