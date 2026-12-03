#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int maxn=5e5+10;
int n,q;

#define mid (l+(r-l>>1))
#define lc (p<<1)
#define rc (p<<1|1)

int mx[maxn<<2];

void pushup(int p)
{
    mx[p]=max(mx[lc],mx[rc]);
}

void build(int p,int l,int r,const vector<int>& a)
{
    if(l==r)
    {
        mx[p]=a[l];
        return;
    }
    build(lc,l,mid,a);
    build(rc,mid+1,r,a);
    pushup(p);
}

int qry(int p,int l,int r,int k)
{
    if(l==r) return l;
    if(k<mx[lc]) return qry(lc,l,mid,k);
    if(k<mx[rc]) return qry(rc,mid+1,r,k);
    return n+1;
}

#undef mid
#undef lc
#undef rc

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    int c,t;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        vector<int> a(n+1),x(n+1);
        for(int i=1;i<=n;++i) cin>>a[i];
        for(int i=1;i<=n;++i) cin>>x[i];

        if(c>=15&&c<=17)
        {
            vector<int> pa(n+1),ba(n+1);
            for(int i=1;i<=n;++i)
            {
                pa[i]=pa[i-1]+a[i];
                ba[i]=a[i]-pa[i-1];
            }
            build(1,1,n,ba);

            while(q--)
            {
                int b,y,r;
                cin>>b>>y>>r;
                y+=r;
                int ls=upper_bound(x.begin()+1,x.end(),y)-x.begin()-1;
                int mxk=qry(1,1,n,b)-1;
                mxk=min(mxk,ls);

                cout<<b+pa[mxk]<<' ';
            }
            cout<<'\n';

            continue;
        }

        while(q--)
        {
            int b,y,r;
            cin>>b>>y>>r;
            auto fi=lower_bound(x.begin()+1,x.end(),y)-x.begin();
            
            int ll=fi-1,rr=fi;
            int d=1;
            int now=y;
            int ls=1;
            while(r>0)
            {
                if(d)
                {
                    if(rr==n+1) break;
                    if(r<x[rr]-now) break;

                    r-=x[rr]-now;
                    now=x[rr];

                    if(b>=a[rr])
                    {
                        b+=a[rr];
                        ++rr;
                    }
                    else
                    {
                        if(!ls) break;
                        d=0;
                    }

                    ls=1;
                }
                else
                {
                    if(ll==0) break;
                    if(r<now-x[ll]) break;

                    r-=now-x[ll];
                    now=x[ll];

                    if(b>=a[ll])
                    {
                        b+=a[ll];
                        --ll;
                    }
                    else
                    {
                        if(ls) break;
                        d=1;
                    }
                    
                    ls=0;
                }
            }

            cout<<b<<' ';
        }
        cout<<'\n';
    }


    return 0;
}