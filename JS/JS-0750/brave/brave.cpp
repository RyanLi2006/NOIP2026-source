#include <bits/stdc++.h>
using namespace std;
#define ll long long

const int N=5e5+10;
int c,t,x[N],a[N];

void solve()
{
    int n,q,y,dir;
    ll b,r,p[3];
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    while(q--)
    {
        cin>>b>>y>>r;
        dir=1; p[0]=p[2]=-1;
        if(y>x[n])
        {
            cout<<b<<" ";
            continue;
        }
        int pos=upper_bound(x+1,x+n+1,y)-x;
        r-=x[pos]-y;
        while(r>=0)
        {
            if(a[pos]>b)
            {
                dir=-dir,p[dir+1]=b;
                if(p[dir+1]==p[-dir+1]) break;
            }
            else b+=a[pos],a[pos]=0;
            r-=abs(x[pos+dir]-x[pos]);
            pos+=dir;
            if(pos>n||pos<1) break;
        }
        cout<<b<<" ";
    }
    cout<<endl;
    return;
}

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--) solve();
    return 0;
}
