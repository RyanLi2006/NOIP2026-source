#include <bits/stdc++.h>
#define rep(i,n) for(int i=0,del##i##verme=int(n);i<del##i##verme;++i)
#define rep1(i,n) for(int i=1,parano##i##a=int(n);i<=parano##i##a;++i)
#define per(i,n) for(int i=int(n)-1;i>=0;--i)
#define per1(i,n) for(int i=int(n);i>=1;--i)
#define pb push_back
#define mp make_pair
#define fi first
#define se second
typedef long long ll;
typedef unsigned long long ull;
typedef long double ldb;
const ll mod1=998244353;
const ll mod2=1000000007;
using namespace std;
const ll INF=1000000000000000000;
int cc,tt,n,q;
ll a[500005],s[500005],x[500005];
int ls[31][500005],rs[31][500005];
ll solve(ll b,ll r,int len,int L,int R,bool fl,bool lf)// fail; left
{
    while(len<30&&(2ll<<len)<b) ++len;
    while(1)
    {
      //  cout<<"? blood="<<b<<" time="<<r<<" ["<<L<<','<<R<<"] fail="<<fl<<" "<<(lf?"left":"right")<<" 2^"<<len<<endl;
        if(lf)
        {
            if(r<x[L]-x[L-1]) return b;
            r-=x[L]-x[L-1];
            if(a[L-1]>b)
            {
                if(fl||r<x[R]-x[L-1]) return b;
                fl=true;lf=false;r-=x[R]-x[L-1];
            }
            else
            {
                int to=min(L-2,ls[len][L-1]);
                if(r<x[L-1]-x[to])
                {
                    ll z=x[L-1]-r;
                    int idx=int(lower_bound(x,x+n+2,z)-x);
                    b+=s[L-1]-s[idx-1];
                    return b;
                }
                r-=x[L-1]-x[to+1];
                b+=s[L-1]-s[to];
                L=to+1;
                while(len<30&&(2ll<<len)<b) ++len;
                fl=false;
            }
        }
        else
        {
            if(r<x[R+1]-x[R]) return b;
            r-=x[R+1]-x[R];
            if(a[R+1]>b)
            {
                if(fl||x[R+1]-x[L]>r) return b;
                fl=true;lf=true;r-=x[R+1]-x[L];
            }
            else
            {
              //  cout<<"?"<<" "<<b<<" "<<R<<endl;
                int to=max(R+2,rs[len][R+1]);
            //    cout<<" to = "<<to<<endl;
                if(r<x[to]-x[R+1])
                {
                    ll z=x[R+1]+r;
                    int idx=int(upper_bound(x,x+n+2,z)-x-1);
                    b+=s[idx]-s[R];
                    return b;
                }
                r-=x[to-1]-x[R+1];
                b+=s[to-1]-s[R];
                R=to-1;
                while(len<30&&(2ll<<len)<b) ++len;
                fl=false;
            }
        }
    }
    return -1;
}
ll solve(ll b,ll y,ll r)
{
    int idx=int(lower_bound(x,x+n+2,y)-x);
    if(r<x[idx]-y) return b;
    r-=x[idx]-y;
    if(a[idx]<=b)
    {
        return solve(b+a[idx],r,0,idx,idx,false,false);
    }
    else
    {
        if(r<x[idx]-x[idx-1]) return b;
        r-=x[idx]-x[idx-1];
        if(a[idx-1]<=b)
        {
            return solve(b+a[idx-1],r,0,idx-1,idx-1,false,true);
        }
        else
        {
            return b;
        }
    }
    return -1;
}
ll b,y,r;// r: time
void Q()
{
    cin>>n>>q;
    rep1(i,n)
    {
        cin>>a[i];s[i]=s[i-1]+a[i];
    }
    rep1(i,n) cin>>x[i];
    x[0]=-INF;x[n+1]=INF;a[0]=a[n+1]=INF;
    rep(j,31)
    {
        ls[j][0]=0;rs[j][n+1]=n+1;
        rep1(i,n+1) if(a[i]>(1ll<<j)) ls[j][i]=i; else ls[j][i]=ls[j][i-1];
        per(i,n+1) if(a[i]>(1ll<<j)) rs[j][i]=i; else rs[j][i]=rs[j][i+1];
    }
    while(q--)
    {
        cin>>b>>y>>r;
        cout<<solve(b,y,r)<<" \n"[q==0];
    }
}
int main()
{
    #ifndef DEBUG
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    #endif
    ios_base::sync_with_stdio(false);cin.tie(0);
    cin>>cc>>tt;while(tt--)Q();
    return 0;
}
/*
now i'm travelin' light.
*/