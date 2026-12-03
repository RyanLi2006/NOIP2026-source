#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=6e5+10;
ll C,T,n,q;
ll a[N],x[N],lil[N],lir[N],sum[N],ans[N];
ll kle[N];
ll sl[N],sr[N],cntl,cntr;
struct query
{
    ll b,y,yt,r,id;
}qu[N];
bool cmp(query xx,query yy)
{
    return xx.yt<yy.yt;
}
void init()
{
    for(ll i=0;i<=cntl+1;i++) sl[i]=0;
    for(ll i=0;i<=cntr+1;i++) sr[i]=0;
    cntl=cntr=0;
    for(ll i=1;i<=n;i++)
        sum[i]=lil[i]=lir[i]=0,kle[i]=-1;
    for(ll i=1;i<=q;i++)
        ans[i]=0;
    for(ll i=0;i<=n+1;i++)
        a[i]=x[i]=0;
}
ll findl(ll sp,ll cb)// first defeat monster +1
{
    // b+sum[y(sp)]>=lil[mid]
    ll l=1,r=cntl+1;
    sl[cntl+1]=0;
    lil[0]=1e18;
    while(l<r)
    {
        ll mid=(l+r+1)/2;
        if(cb+sum[sp]>=lil[sl[mid]])
            r=mid-1;
        else
            l=mid;
    }
    return min(sp,sl[l]+1);
}
ll findr(ll sp,ll cb)// first defeat monster -1
{
    // cb-sum[sp]>=lir[i]
    ll l=1,r=cntr+1;
    sr[cntr+1]=n+1;
    lir[n+1]=1e18;
    while(l<r)
    {
        ll mid=(l+r+1)/2;
        // cerr<<"findr mid="<<mid<<" "<<(cb-sum[sp]>=lir[sr[mid]]?"T":"F")<<endl;
        if(cb-sum[sp]>=lir[sr[mid]])
            r=mid-1;
        else
            l=mid;
    }
    return max(sp,sr[l]-1);
}
ll tmfindl(ll sp,ll tlim)
{
    // we're at x[sp]
    ll l=1,r=sp;
    while(l<r)
    {
        ll mid=(l+r)/2;
        if(x[sp]-x[mid]<=tlim)
            r=mid;
        else
            l=mid+1;
    }
    return l;
}
ll tmfindr(ll sp,ll tlim)
{
    ll l=sp,r=n;
    while(l<r)
    {
        ll mid=(l+r+1)/2;
        if(x[mid]-x[sp]<=tlim)
            l=mid;
        else
            r=mid-1;
    }
    return l;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>T;
    while(T--)
    {
        cin>>n>>q;
        // cerr<<"==========================================="<<endl;
        init();
        for(ll i=1;i<=n;i++)
            cin>>a[i];
        for(ll i=1;i<=n;i++)
            cin>>x[i];
        for(ll i=1;i<=n;i++)
        {
            sum[i]=sum[i-1]+a[i];
            lil[i]=a[i]+sum[i];
            lir[i]=a[i]-sum[i-1];
        }
        for(ll i=1;i<=q;i++)
        {
            ll b,y,r;
            cin>>b>>y>>r;
            qu[i]={b,y,upper_bound(x+1,x+n+1,y)-x-1,r,i};
        }
        sort(qu+1,qu+q+1,cmp);
        for(ll i=n;i>=1;i--)
        {
            while(cntr && lir[sr[cntr]]<=lir[i])
            {
                kle[i]=sr[cntr];
                cntr--;
            }
            sr[++cntr]=i;
        }
        ll cur=1;
        for(ll s=0;s<=n;s++)
        {
            // cerr<<"sr: ";for(ll i=1;i<=cntr;i++) cerr<<sr[i]<<" ";cerr<<endl;
            while(cur<=q && qu[cur].yt==s)
            {
                ll cub=qu[cur].b,rtm=qu[cur].r,posr=s,posl=s+1,cupo=qu[cur].y;
                // cerr<<"Now dealing with qu["<<cur<<"]: "<<qu[cur].b<<" "<<qu[cur].y<<" "<<qu[cur].yt<<" "<<qu[cur].r<<endl;
                while(1)
                {
                    assert(cupo<=qu[cur].y);
                    if(x[posr]-cupo>rtm)// return to lastplace
                        break;
                    rtm-=x[posr]-cupo;
                    cupo=x[posr];

                    ll nposr=findr(s,cub);// go rightward until defeat
                    // cerr<<"nposr="<<nposr<<endl;

                    if(x[nposr]-cupo>rtm)// not enough time
                    {
                        nposr=tmfindr(posr,rtm);
                        rtm-=x[nposr]-cupo;
                        cupo=x[nposr];
                        cub+=sum[nposr]-sum[posr];
                        posr=nposr;
                        break;
                    }
                    rtm-=x[nposr]-cupo;
                    cupo=x[nposr];
                    cub+=sum[nposr]-sum[posr];
                    posr=nposr;
                    if(posr==n)//out of bound
                        break;
                    
                    // cerr<<"done right: "<<cupo<<" "<<rtm<<" "<<cub<<" "<<posr<<endl;

                    assert(cupo>=qu[cur].y);
                    if(cupo-x[posl]>rtm)// return to lastplace
                        break;
                    rtm-=cupo-x[posl];
                    cupo=x[posl];

                    ll nposl=findl(s,cub);// go leftward
                    // cerr<<"nposl="<<nposl<<endl;
                    if(nposl==posl)// defeat loop
                        break;
                    
                    if(cupo-x[nposl]>rtm)// not enough time
                    {
                        nposl=tmfindl(posl,rtm);
                        rtm-=cupo-x[nposl];
                        cupo=x[nposl];
                        cub+=sum[posl-1]-sum[nposl-1];
                        posl=nposl;
                        break;
                    }
                    rtm-=cupo-x[nposl];
                    cupo=x[nposl];
                    cub+=sum[posl-1]-sum[nposl-1];
                    posl=nposl;
                    if(posl==1)//out of bound
                        break;
                }
                ans[qu[cur].id]=cub;
                cur++;
            }
            while(cntr && sr[cntr]<=s+1)
            {
                ll ode=kle[sr[cntr]];
                cntr--;
                if(ode!=-1)
                    sr[++cntr]=ode;
            }
            while(cntl && lil[sl[cntl]]<=lil[s]) cntl--;
            sl[++cntl]=s;
        }
        for(ll i=1;i<=q;i++)
            cout<<ans[i]<<" ";
        cout<<"\n";
    }
    return 0;
}