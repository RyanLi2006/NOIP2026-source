#include <bits/stdc++.h>
#define For(e,e1,e2) for(int e=(e1);e<=(e2);e++)
#define For_(e,e1,e2) for(int e=(e1);e<(e2);e++)
#define Rof(e,e1,e2) for(int e=(e2);e>=(e1);e--)
#define Rof_(e,e1,e2) for(int e=(e2);e>(e1);e--)
#define LL long long
#define ULL unsigned long long
#define DB double
#define cint const int
#define cLL const long long
#define pli pair<long long,int>
#define exc(e) if(e) continue
#define stop(e) if(e) break
#define ret(e) if(e) return 
#define vct vector
#define pb push_back
#define sz(ev) ((int)ev.size())
#define all(ev) ev.begin(),ev.end()
#define ft first
#define sc second
#define x0 __xx00__
#define x1 __xx11__
#define y0 __yy00__
#define y1 __yy11__
using namespace std;


void main_init()
{

}
cint N=5.01e5,Q_=5.01e5;
cLL inf=1e18;
int n,Q;
LL a[N],c[N],sm[N];
LL d[Q_],tim[Q_]; array <int,2> h[Q_];
priority_queue <pli,vct<pli>,greater<pli> > q;
vct <int> qs[N];
void main_solve()
{
    scanf("%d%d",&n,&Q);
    For(i,1,n) scanf("%lld",&c[i]); sm[0]=0ll; For(i,1,n) sm[i]=sm[i-1]+c[i]; c[0]=c[n+1]=inf;
    For(i,1,n) scanf("%lld",&a[i]); a[0]=-inf,a[n+1]=inf;
    For(i,1,Q)
    {
        LL t; scanf("%lld%lld%lld",&d[i],&t,&tim[i]);
        h[i][1]=lower_bound(a+1,a+n+1,t)-a; h[i][0]=h[i][1]-1;
        tim[i]-=(a[h[i][1]]-t);
    }
    LL mx=*max_element(c+1,c+n+1);
    bool op=true;
    vct <int> hav; For(i,1,Q) hav.pb(i);
    while(true)
    {
        // printf("[%d,%d] %lld %lld\n",h[1][0],h[1][1],d[1],tim[1]);
        // cerr<<"ck\n";
        For(i,0,n+1) qs[i].clear();
        int len=sz(hav),len0=0;
        For_(i_,0,len)
        {
            int i=hav[i_];
            if(d[i]<min(c[h[i][0]],c[h[i][1]])) tim[i]=-1ll;
            if(tim[i]>=0ll)
            {
                hav[len0++]=i;
                if(op) qs[h[i][1]].pb(i);
                else qs[h[i][0]].pb(i);
            }
        }
        hav.resize(len0);
        stop(!len0);
        while(!q.empty()) q.pop();
        if(op)
        {
            For(i,1,n+1)
            {
                for(auto j:qs[i])
                    q.push({d[j],j});
                while(!q.empty()&&q.top().ft<c[i])
                {
                    int j=q.top().sc; q.pop();
                    d[j]+=(sm[i-1]-sm[h[j][1]-1]);
                    tim[j]-=(a[i]-a[h[j][1]]);
                    if(tim[j]<0ll)
                    {
                        tim[j]+=(a[i]-a[h[j][1]]);
                        d[j]-=(sm[i-1]-sm[upper_bound(a+1,a+i,a[h[j][1]]+tim[j])-a-1]);
                        tim[j]=-1ll;
                    }
                    else if(d[j]>=c[i])
                        q.push({d[j],j});
                    h[j][1]=i;
                }
            }
            for(auto i:hav)
            {
                if(h[i][1]>n) tim[i]=-1ll;
                else tim[i]-=(a[h[i][1]]-a[h[i][0]]);
            }
        }
        else
        {
            Rof(i,0,n)
            {
                for(auto j:qs[i])
                    q.push({d[j],j});
                while(!q.empty()&&q.top().ft<c[i])
                {
                    int j=q.top().sc; q.pop();
                    d[j]+=(sm[h[j][0]]-sm[i]);
                    tim[j]-=(a[h[j][0]]-a[i]);
                    if(tim[j]<0ll)
                    {
                        tim[j]+=(a[h[j][0]]-a[i]);
                        d[j]-=(sm[lower_bound(a+i+1,a+n+1,a[h[j][0]]-tim[j])-a-1]-sm[i]);
                        tim[j]=-1ll;
                    }
                    else if(d[j]>=c[i])
                        q.push({d[j],j});
                    h[j][0]=i;
                }
            }
            for(auto i:hav)
            {
                if(h[i][0]<1) tim[i]=-1ll;
                else tim[i]-=(a[h[i][1]]-a[h[i][0]]);
            }
        }
        op=!op;
    }
    For(i,1,Q) printf("%lld%c",d[i]," \n"[i==Q]);
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    main_init();
    int __,_; scanf("%d%d",&__,&_); while(_--)
        main_solve();
    return 0;
}