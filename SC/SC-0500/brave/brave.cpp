#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll bjt[500005],pre[500005],nxt[500005],a[500005],x[500005],s[500005];
void solve(){
    ll n,q,maxx=0;
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    for(int i=1;i<=n;i++)maxx=max(maxx,a[i]);
    for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
    for(int i=1;i<=q;i++){
        ll b,y,r,fx,jsq=0;
        cin>>b>>y>>r;
        ll f=lower_bound(x+1,x+n+1,y)-x;
        //cout<<i<<' '<<f<<'&'<<'\n';
        if(f>n){cout<<b<<' ';continue;}
        if(x[f]-y>r){cout<<b<<' ';continue;}
        //if(b>=maxx){cout<<b<<'*';cout<<s[n]-s[f-1]+b<<'\n';continue;}
        for(int i=1;i<=n;i++)pre[i]=i-1,nxt[i]=i+1,bjt[i]=0;
        nxt[n]=0;
        if(a[f]>b)fx=0,r-=(x[f]-y);
        else{
            fx=1,b+=a[f],r-=(x[f]-y);
            nxt[pre[f]]=nxt[f];
            pre[nxt[f]]=pre[f];
        }
        while(r){
            if(fx==0){
                if(pre[f]==0)break;
                if(x[f]-x[pre[f]]>r)break;
                if(a[pre[f]]>b){
                    if(bjt[pre[f]])jsq++;
                    if(jsq==2)break;
                    fx=1,r-=(x[f]-x[pre[f]]),bjt[pre[f]]=1;
                    f=pre[f];
                }
                else{
                    r-=(x[f]-x[pre[f]]),b+=a[pre[f]];
                    f=pre[f];
                    nxt[pre[f]]=nxt[f];
                    pre[nxt[f]]=pre[f];
                }
            }
            else{
                if(nxt[f]==0)break;
                if(x[nxt[f]]-x[f]>r)break;
                if(a[nxt[f]]>b){
                    if(bjt[nxt[f]])jsq++;
                    if(jsq==2)break;
                    fx=0,r-=(x[nxt[f]]-x[f]),bjt[nxt[f]]=1;
                    f=nxt[f];
                }
                else{
                    r-=(x[nxt[f]]-x[f]),b+=a[nxt[f]];
                    f=nxt[f];
                    nxt[pre[f]]=nxt[f];
                    pre[nxt[f]]=pre[f];
                }
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    ll c,T;
    cin>>c>>T;
    while(T--)solve();
    return 0;
}