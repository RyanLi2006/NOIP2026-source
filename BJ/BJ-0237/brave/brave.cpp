#include<bits/stdc++.h>
#define ll long long
#define MAXN 500005
#define inf 999999999999999999
using namespace std;
struct node{
    ll v,x;
    friend bool operator< (const node& jk,const node& jg){
        return jk.x<jg.x;
    }
}a[MAXN];
priority_queue<ll>p;
ll n,m,q,c,f[MAXN],fa[MAXN];
void solve1(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        cin>>a[i].v;
    for(int i=1;i<=n;i++)
        cin>>a[i].x;
    ll cnt=0;
    for(int i=1;i<=n;i++){
        cnt=max(cnt,a[i].v),f[i]=cnt,fa[i]=fa[i-1]+a[i].v;
    }
    while(m--){
        ll y,b,t;
        cin>>b>>y>>t;
        y+=t;
        ll l=1,r=n+1;
        while(l<=r){
            ll mid=(l+r)/2;
            if(a[mid].x<y)
                l=mid+1;
            else
                r=mid-1;
        }
        ll op=l-1;
        l=1,r=n+1;
        while(l<=r){
            ll mid=(l+r)/2;
            if(f[mid]<b)
                l=mid+1;
            else
                r=mid-1;
        }
        cout<<b+fa[min(op,l-1)]<<' ';
    }
    return;
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        cin>>a[i].v;
    for(int i=1;i<=n;i++)
        cin>>a[i].x;
    while(m--){
        ll y,b,t;
        cin>>b>>y>>t;
        ll l=1,r=n+1;
        while(l<=r){
            ll mid=(l+r)/2;
            if(a[mid].x<y)
                l=mid+1;
            else
                r=mid-1;
        }
        //cout<<l;
        if(t<a[l].x-y||l>n){
            cout<<b<<' ';continue;
        }
        ll op=l;
        t-=a[l].x-y;
        if(b>=a[l].v){
            b+=a[l].v;
            for(;l<n;l++){
                if(a[l+1].v>b)
                    break;
                if(t<a[l+1].x-a[l].x){
                    t=0;break;
                }
                t-=a[l+1].x-a[l].x;
                b+=a[l+1].v;
            }
        }

        if(l==n||t<a[l+1].x-a[op].x){
            cout<<b<<' ';continue;
        }
        t-=a[l+1].x-a[op].x;
        for(;op>=1;op--){
            if(a[op-1].v>b)
                break;
            if(t<a[op].x-a[op-1].x){
                t=0;break;
            }
            t-=a[op].x-a[op-1].x;
            b+=a[op-1].v;
        }
        cout<<b<<' ';
    }

    return;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll t=1;
    cin>>c>>t;
    if(c<=17&&c>=15){
        while(t--){
            solve1(),cout<<'\n';
        }
        return 0;
    }

    while(t--){
        solve(),cout<<'\n';
    }

    return 0;
}
