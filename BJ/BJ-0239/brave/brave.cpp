#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,c,t,q,a[N],x[N];
long long sum[N];
bitset <50005> bs;

inline void solveA()
{
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        long long b,y,r;int forw=1;
        while(q--)
        {
            cin>>b>>y>>r;queue <int> q;//bs.reset();
            int stp=upper_bound(x+1,x+1+n,y)-x;
            if(r<x[stp]-y||y>x[n]) 
            {
                cout<<b<<" ";continue;
            }
            else
            {
                r-=(x[stp]-y);
                if(b>=a[stp]) {b+=a[stp];forw=1;bs.set(stp);q.push(stp);}
                else forw=-1;
                while(r>0)
                {
                    stp+=forw;
                    if(stp>n||stp<0) break;
                    if(b>=a[stp]&&r>=abs(x[stp]-x[stp-forw])) 
                    {
                        if(bs[stp]==0) 
                        {
                            b+=a[stp];bs.set(stp);
                            q.push(stp);
                        }
                        r-=abs(x[stp]-x[stp-1]);
                    }
                    else if(r<abs(x[stp]-x[stp-forw])) break;
                    else 
                    {
                        r-=abs(x[stp]-x[stp-forw]);
                        forw*=-1;
                    } 
                }
                cout<<b<<" ";
            }
            while(!q.empty())
            {
                bs.reset(q.front());
                q.pop();
            }
        }
        cout<<"\n";
    }
}
inline void solveB()
{
    while(t--)
    {
        
        cin>>n>>q;int maxAT=0;
        for(int i=1;i<=n;i++) 
        {
            cin>>a[i];maxAT=max(maxAT,a[i]);
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++) cin>>x[i];
        long long b,y,r;int forw=1;
        while(q--)
        {
            cin>>b>>y>>r;queue <int> qp;
           // cerr<<b<<" "<<y<<" "<<r<<" "<<q<<endl;
            int stp=upper_bound(x+1,x+1+n,y)-x;
            if(r<x[stp]-y||y>x[n]) 
            {
                cout<<b<<" ";continue;
            }
            else
            {
                r-=(x[stp]-y);
                if(b>=a[stp]) {b+=a[stp];forw=1;bs.set(stp);qp.push(stp);}
                else forw=-1;
                int cnt=0;
                while(b<maxAT&&r>0)
                {
                    stp+=forw;cnt++;
                    if(stp>n||stp<0||cnt>30) {r=-1;break;}
                    //cerr<<b<<" "<<maxAT<<" "<<r<<endl;
                    if(b>=a[stp]&&r>=abs(x[stp]-x[stp-forw])) 
                    {
                        if(bs[stp]==0) {bs.set(stp);b+=a[stp];qp.push(stp);}
                        r-=abs(x[stp]-x[stp-1]);
                    }
                    else if(r<abs(x[stp]-x[stp-forw])) {r=-1;break;}
                    else 
                    {
                        r-=abs(x[stp]-x[stp-forw]);
                        forw*=-1;
                    } 
                }
                if(r<=0) cout<<b<<" ";
                else 
                {
                    long long prpos=x[stp]+forw*r;
                    if(forw==1)
                    {
                        int afpos=upper_bound(x+1,x+1+n,prpos)-x-1;
                        cout<<b+sum[afpos]-sum[stp]<<" ";
                    } 
                    else 
                    {
                        int afpos=lower_bound(x+1,x+1+n,prpos)-x;
                        cout<<b+sum[stp-1]-sum[afpos-1]<<" ";
                    }
                }
            }
            while(!qp.empty())
            {
                bs.reset(qp.front());
                qp.pop();
            }
        }
        cout<<"\n";
    }
}
long long maxx[N];
inline void solveC()
{
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) 
        {
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
            maxx[i]=max(maxx[i-1],1ll*2*a[i]-sum[i]);
        }
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--)
        {
            long long b,y,r;cin>>b>>y>>r;
            if(r<x[1]-y) cout<<b<<" ";
            else
            {
                r-=x[1]-y;
                int pos=upper_bound(maxx+1,maxx+1+n,b)-maxx-1;
                int sep=upper_bound(x+1,x+1+n,r+x[1])-x-1;
                pos=min(pos,sep);
                cout<<b+sum[pos]<<" ";
            }
        }
        cout<<"\n";
    }
}
inline void solveD()
{
   
}
inline void BRT()
{
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        long long b,y,r;int forw=1;
        while(q--)
        {
            cin>>b>>y>>r;queue <int> q;//bs.reset();
            int stp=upper_bound(x+1,x+1+n,y)-x;
            if(r<x[stp]-y||y>x[n]) 
            {
                cout<<b<<" ";continue;
            }
            else
            {
                r-=(x[stp]-y);
                if(b>=a[stp]) {b+=a[stp];forw=1;bs.set(stp);q.push(stp);}
                else forw=-1;
                int cnt=0;
                while(r>0)
                {
                    stp+=forw;cnt++;
                    if(stp>n||stp<0||cnt>n*2) break;
                    if(b>=a[stp]&&r>=abs(x[stp]-x[stp-forw])) 
                    {
                        if(bs[stp]==0) 
                        {
                            b+=a[stp];bs.set(stp);
                            q.push(stp);
                        }
                        r-=abs(x[stp]-x[stp-1]);
                    }
                    else if(r<abs(x[stp]-x[stp-forw])) break;
                    else 
                    {
                        r-=abs(x[stp]-x[stp-forw]);
                        forw*=-1;
                    } 
                }
                cout<<b<<" ";
            }
            while(!q.empty())
            {
                bs.reset(q.front());
                q.pop();
            }
        }
        cout<<"\n";
    }
}
inline void WWAWW()
{

}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    if(c<=2||c==4||c==5||c==6) solveA();
    else if(c==3||c==10||c==11|c==12) solveB();
    else if(c==15||c==16||c==17) solveC();
    else if(c==18||c==19) solveD();
    else if(c==7||c==8||c==9) BRT();
    else WWAWW();
    return 0;
}