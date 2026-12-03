#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define ld long double
#define ull unsigned long long
#define i128 __int128
#define fi first
#define se second

const ll N=5e5+5;
const ll inf=2e9;

int ID,_;
ll n,q;
ll a[N],pos[N];
ll pre[N];

ll POS(ll *a,ll v)
{
    return lower_bound(a+1,a+n+1,v)-a;
}

struct segtree
{
    struct node
    {
        ll x,y;
    } tr[N*4];

    void pushup(ll p)
    {
        tr[p].x=max(tr[p<<1].x,tr[p<<1|1].x);
        tr[p].y=max(tr[p<<1].y,tr[p<<1|1].y);
    }

    void build(ll p,ll l,ll r)
    {
        if(l==r)
        {
            tr[p].x=a[l]-pre[l-1];
            tr[p].y=a[l]+pre[l];
            return ;
        }
        ll mid=l+r>>1;
        build(p<<1,l,mid);
        build(p<<1|1,mid+1,r);
        pushup(p);
    }

    ll findl(ll p,ll l,ll r,ll x,ll v) // pos>x,tr>v
    {
        if(pos[r]<=x||tr[p].x<=v) return n+1;
        if(l==r) return l;
        ll mid=l+r>>1;
        ll ret=findl(p<<1,l,mid,x,v);
        if(ret==n+1) return findl(p<<1|1,mid+1,r,x,v);
        return ret;
    }

    ll findr(ll p,ll l,ll r,ll x,ll v) // pos<x,tr>v
    {
        if(pos[l]>=x||tr[p].y<=v) return 0;
        if(l==r) return l;
        ll mid=l+r>>1;
        ll ret=findr(p<<1|1,mid+1,r,x,v);
        if(ret==0) return findr(p<<1,l,mid,x,v);
        return ret;
    }
} T;

void solve()
{
    cin>>n>>q;
    for(ll i=1;i<=n;i++)
    {
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
    }
    for(ll i=1;i<=n;i++)
    {
        cin>>pos[i];
    }
    pos[n+1]=inf;
    pos[0]=-inf;

    T.build(1,1,n);
    while(q--)
    {
        ll b,y,r;
        cin>>b>>y>>r;
        ll nxt=POS(pos,y);
        ll le=nxt,ri=nxt-1;
        if(pos[nxt]-y>r)
        {
            cout<<b<<" ";
            continue;
        }
        // if()
        while(r)
        {
            ll tox=T.findl(1,1,n,pos[ri],b-pre[le-1]);
            // ll toy=upper_bound(pos+1,pos+n+1,y+r)-pos;
            // ll to=min(tox,toy)-1;
            ll fl=0;
            // cerr<<b+pre[ri]-pre[le-1]<<"??\n";
            // cerr<<tox<<" "<<toy<<" "<<b<<" "<<pre[le-1]<<" "<<r<<"??\n";
            if(tox-1==n&&pos[n]<=y+r)
            {
                b+=pre[n]-pre[le-1];
                cout<<b<<" ";
                break;
            }
            if(pos[tox]>y+r)
            // if(toy<=tox)
            {
                // cerr<<tox<<" "<<toy<<" "<<le<<" "<<ri<<"\n";
                ll toy=upper_bound(pos+1,pos+n+1,y+r)-pos;
                ll to=min(tox,toy)-1;
                ri=max(ri,to);
                b+=pre[ri]-pre[le-1];
                cout<<b<<" ";
                break;
            }
            else
            {
                // cerr<<tox<<" "<<toy<<" ";
                r-=abs(pos[tox]-y);
                y=pos[tox];
                if(ri<tox-1) ri=tox-1;
                else fl++;
            }
            if(r<=0||fl==2) 
            {
                b+=pre[ri]-pre[le-1];
                cout<<b<<" ";
                break;
            }

            ll tou=T.findr(1,1,n,pos[le],b+pre[ri]);
            // ll tov=lower_bound(pos+1,pos+1+n,y-r)-pos-1;
            // ll ot=max(tou,tov)+1;
            if(tou+1==1&&pos[1]>=y-r)
            {
                b+=pre[ri]-pre[0];
                cout<<b<<" ";
                break;
            }
            if(pos[tou]<y-r)
            // if(tov>=tou)
            {
                ll tov=lower_bound(pos+1,pos+1+n,y-r)-pos-1;
                ll ot=max(tou,tov)+1;
                le=min(le,ot);
                b+=pre[ri]-pre[le-1];
                cout<<b<<" ";
                break;
            }
            else
            {
                // cerr<<tou<<" "<<tov<<" ";
                r-=abs(pos[tou]-y);
                y=pos[tou];
                if(le>tou+1) le=tou+1;
                else fl++;
            }
            // cerr<<le<<" "<<ri<<" "<<pre[ri]-pre[le-1]<<" "<<r<<"\n";

            if(r<=0||fl==2) 
            {
                b+=pre[ri]-pre[le-1];
                cout<<b<<" ";
                break;
            }
        }
    }
    cout<<"\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    cin>>ID>>_;
    int cc=0;
    while(_--)
    {
        // cc++;
        // cout<<cc<<":\n";
        solve();
    }

    return 0;
}
/*
check:
- i128
- memory limit
- input order

g++ brave.cpp -o brave -Wall -std=c++14 -O2 -static
/usr/bin/time -v ./brave
diff brave.out brave.ans > err.txt
*/