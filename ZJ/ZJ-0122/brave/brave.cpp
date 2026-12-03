#include<bits/stdc++.h>
using namespace std;
using ll=long long;
struct fastio
{
    static constexpr size_t N=1<<20;
    using ptr_t=char*;
    char b1[N],b2[N];
    char stk[64];
    ptr_t p1=b1,p2=b1,p3=b2;
    char gc()
    {
        if(p1==p2)
        {
            p1=b1;
            p2=b1+fread(b1,1,N,stdin);
        }
        return *(p1++);
    }
    void pc(char c)
    {
        if(p3==b2+N)flush();
        *(p3++)=c;
    }
    void flush()
    {
        fwrite(b2,1,p3-b2,stdout);
        p3=b2;
    }
    ~fastio()
    {
        flush();
    }
    ll read()
    {
        ll x=0;
        int sgn=1;
        char c;
        for(c=gc();!isdigit(c);c=gc())if(c=='-')sgn=-1;
        for(;isdigit(c);c=gc())x=x*10+c-48;
        return sgn*x;
    }
    void write(ll x)
    {
        if(x==0)return pc('0');
        if(x<0)pc('-'),x=-x;
        int p=0;
        while(x)stk[p++]=x%10+48,x/=10;
        while(p>0)pc(stk[--p]);
    }
};
fastio F;
int main(int argc,char* argv[])
{
    assert(freopen("brave.in","r",stdin));
    assert(freopen("brave.out","w",stdout));
#ifdef BITBYBIT_LOCAL    
    if(argc==3)
    {
        assert(freopen(argv[1],"r",stdin));
        assert(freopen(argv[2],"w",stdout));
    }
#endif
    // cin.tie(nullptr)->sync_with_stdio(0);
    ll c,t;
    // cin>>c>>t;
    c=F.read();
    t=F.read();
    while(t--)
    {
        ll n,q;
        // cin>>n>>q;
        n=F.read();
        q=F.read();
        vector<ll> a(n+2),x(n+2);
        for(ll i=1;i<=n;i++)a[i]=F.read();
        for(ll i=1;i<=n;i++)x[i]=F.read();
        x[0]=x[1];
        x[n+1]=x[n];
        vector<ll> s(n+2);
        for(ll i=1;i<=n;i++)s[i]=s[i-1]+a[i];
        s[n+1]=s[n];
        auto sum=[&](ll l,ll r)
        {
            // if(l>r)swap(l,r);
            return s[r]-s[l-1];
        };
        vector<vector<ll>> st(__lg(n)+1,vector<ll>(n+1));
        for(ll i=1;i<=n;i++)st[0][i]=a[i];
        for(ll i=1;i<=__lg(n);i++)
        {
            for(ll j=1;j<=n-(1<<i)+1;j++)
            {
                st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
            }
        }
        auto query=[&](ll l,ll r)
        {
            if(l>r)swap(l,r);
            ll k=__lg(r-l+1);
            return max(st[k][l],st[k][r-(1<<k)+1]);
        };
        auto bsr=[&](ll p,ll v)
        {
            ll l=p,r=n,res=n+1;
            while(l<=r)
            {
                ll mid=(l+r)>>1;
                if(query(p,mid)>v)res=mid,r=mid-1;
                else l=mid+1;
            }
            return res;
        };
        auto bsl=[&](ll p,ll v)
        {
            ll l=1,r=p,res=0;
            while(l<=r)
            {
                ll mid=(l+r)>>1;
                if(query(mid,p)>v)res=mid,l=mid+1;
                else r=mid-1;
            }
            return res;
        };
        while(q--)
        {
            ll b,y,t;
            // cin>>b>>y>>t;
            b=F.read();
            y=F.read();
            t=F.read();
            ll rp=upper_bound(x.begin()+1,x.end(),y)-x.begin(),rn=rp;
            ll lp=rp-1,ln=lp;
            bool dir=1;
            if(rp>n)
            {
                // cout<<b<<' ';
                F.write(b);
                F.pc(' ');
                continue;
            }
            while(1)
            {
                if(dir==1)
                {
                    ll q=bsr(rn,b);
                    if(abs(x[q]-y)>t)
                    {
                        ll r=prev(upper_bound(x.begin()+1,x.end(),y+t))-x.begin();
                        if(r>=rn)b+=sum(rn,r);
                        break;
                    }
                    if(q==n+1)
                    {
                        b+=sum(rn,n);
                        break;
                    }
                    t-=abs(x[q]-y);
                    if(q!=rn)b+=sum(rn,q-1);
                    y=x[q];
                    rn=q;
                    if(b<a[q])dir=0;
                }
                else
                {
                    if(lp<1)break;
                    ll q=bsl(ln,b);
                    if(abs(x[q]-y)>t)
                    {
                        ll l=lower_bound(x.begin()+1,x.end(),y-t)-x.begin();
                        if(l<=ln)b+=sum(l,ln);
                        break;
                    }
                    if(q==0)
                    {
                        b+=sum(1,ln);
                        break;
                    }
                    t-=abs(x[q]-y);
                    if(q!=ln)b+=sum(q+1,ln);
                    y=x[q];
                    ln=q;
                    if(b<a[q])dir=1;
                }
                if(a[ln]>b&&a[rn]>b)break;
            }
            F.write(b);
            F.pc(' ');
            // cout<<b<<' ';
        }
        // cout<<'\n';
        F.pc('\n');
    }
    return 0;
}