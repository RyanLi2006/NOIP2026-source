#include<bits/stdc++.h>
using namespace std;
const int N=6e5+2;
int c,t;
int n,q;
int a[N],x[N];
int b,y,r;
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--)
        {
            cin>>b>>y>>r;
            int cur=lower_bound(x+1,x+1+n,y)-x;
            int op=1;
            int lm=cur-1,rm=cur;
            while(1)
            {
                if(cur<1||cur>n) break;
                r-=abs(x[cur]-y);
                if(r<0) break;
                y=x[cur];
                if(b>=a[cur])
                {
                    b+=a[cur];
                    cur+=op;
                    if(op==-1) lm=min(lm,cur-1);
                    else rm=max(rm,cur+1);
                }
                else
                {
                    op=-op;
                    if(op==-1) cur=lm;
                    else cur=rm;
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
