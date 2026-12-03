#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10,INF=1e18+10;
int c,T,n,q,a[N],x[N];
int y,b,t,pos,l,r,L,R;
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;++i)
        {
            cin>>a[i];
            //cout<<a[i]<<" ";
        }
        //cout<<"\n";
        for(int i=1;i<=n;++i)
        {
            cin>>x[i];
            //cout<<x[i]<<" ";
        }
        //cout<<"\n";
        a[n+1]=0;
        x[n+1]=INF;
        a[0]=0;
        x[0]=-INF;
        while(q--)
        {
            int tm=0;
            y=b=t=0;
            cin>>b>>y>>tm;
            pos=l=r=0;
            pos=lower_bound(x+1,x+1+n,y)-x;
            t+=x[pos]-y;
            l=pos-1;
            r=pos;
            L=R=0;
            while(t<=tm)
            {
                L=l,R=r;
                //cout<<t<<"\n";
                while(t<=tm)
                {
                    //cout<<pos<<" "<<r<<" "<<x[r]<<"\n";
                    t+=x[r]-x[pos];
                    //cout<<r<<" "<<pos<<" "<<t<<'\n';
                    pos=r;
                    if(b<a[r])break;
                    if(t>tm)break;
                    b+=a[r];
                    ++r;
                }
                //cout<<pos<<"\n";
                //cout<<t<<" "<<r<<" "<<"\n";
                if(t>tm)break;
                while(t<=tm)
                {
                    t+=x[pos]-x[l];
                    pos=l;
                    if(b<a[l])break;
                    if(t>tm)break;
                    b+=a[l];
                    --l;
                }
                //cout<<t<<"\n";
                //cout<<pos<<"\n";
                if(L==l&&R==r)break;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}