#include <bits/stdc++.h>
#define int long long
using  namespace std;
int c,t,n,q;
int a[500005],x[500005];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--)
        {
            // cerr<<q<<"\n";
            int b,y,r;
            cin>>b>>y>>r;
            if(y>x[n])
            {
                cout<<b<<" ";
                continue;
            }
            int pos=lower_bound(x+1,x+n+1,y)-x,op=1;
            int le=pos-1,ri=pos;
            while(1)
            {
                // cout<<pos<<" ";
                if(abs(x[pos]-y)>r) break;
                r-=abs(x[pos]-y);
                y=x[pos];
                if(op==1)
                {
                    if(a[pos]<=b) b+=a[pos],pos++,ri=pos;
                    else op=-1,pos=le;
                }
                else{
                    if(a[pos]<=b) b+=a[pos],pos--,le=pos;
                    else op=1,pos=ri;
                }
                if(pos==0||pos==n+1) break;
                if(b<a[le]&&b<a[ri]) break;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }

    return 0;
}