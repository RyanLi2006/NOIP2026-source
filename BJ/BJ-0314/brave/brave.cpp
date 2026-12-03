#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int n,q;
int a[N],x[N],nxt[N],pre[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
while(t--){
    memset(a,0,sizeof(a));
    memset(x,0,sizeof(x));
    memset(nxt,0,sizeof(nxt));
    memset(pre,0,sizeof(pre));
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    x[n+1]=1e16;
    x[0]=-(1e16);
    for(int i=1;i<=n;i++){
        cin>>x[i];
        nxt[i-1]=x[i]-x[i-1];
        pre[i]=x[i]-x[i-1];
    }
    nxt[n]=x[n+1]-x[n];
    while(q--){
        int b,y,r;
        cin>>b>>y>>r;
        int now=upper_bound(x+1,x+n+1,y)-x;//the first pos
        r-=(x[now]-y);
        int rlen=pre[now],rpos=now-1,rev=0;
        while(r>=0){
            if(now>n||now<1)break;
            if(b>=a[now]){
                b+=a[now];
                r-=(rev?pre[now]:nxt[now]);
                now+=(rev?-1:1);
                rlen+=(rev?nxt[now]:pre[now]);
            }
            else{
                if(b<a[now]&&b<a[rpos])break;
                r-=rlen;
                swap(now,rpos);
                rev^=1;
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
    return 0;
}
