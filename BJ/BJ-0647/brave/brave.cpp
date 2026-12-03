#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N=5e5+5,inf=1e16;
int c,t,n,q,cur[2],a[N],sum[N],x[N],nxt[N][2];
struct node{
    int val,id;
    bool operator<(const node& rhs) const{
        return val>rhs.val;
    }
};
priority_queue<node> pq;
void calc(int i,int typ){
    while(!pq.empty()&&a[i]>2*pq.top().val){
        nxt[pq.top().id][typ]=i;
        pq.pop();
    }
    pq.push({a[i],i});
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    for(int i=1;i<=n;i++) calc(i,1);
    a[n+1]=x[n+1]=inf,calc(n+1,1),pq.pop();
    for(int i=n;i>=1;i--) calc(i,0);
    a[0]=inf,x[0]=-inf,calc(0,0),pq.pop();
    while(q--){
        int b,y,r,d=1;
        cin>>b>>y>>r;
        cur[1]=upper_bound(x+1,x+n+1,y)-x;
        cur[0]=cur[1]-1;
        if(r>=abs(y-x[cur[d]])){
            r-=abs(y-x[cur[d]]);
            y=x[cur[d]];
        }
        else{
            cout<<b<<' ';
            continue;
        }
        while(true){
            if(b>=a[cur[d]]){
                int now=cur[d];
                if(r>=abs(y-x[nxt[now][d]])){
                    int p=nxt[now][d];
                    r-=abs(y-x[p]);
                    if(d) b+=sum[p-1]-sum[now-1];
                    else b+=sum[now]-sum[p];
                    cur[d]=p;
                    y=x[p];
                }
                else{
                    if(d){
                        int p=upper_bound(x+1,x+n+1,y+r)-x-1;
                        b+=sum[p]-sum[now-1];
                        break;
                    }
                    else{
                        int p=lower_bound(x+1,x+n+1,y-r)-x;
                        b+=sum[now]-sum[p-1];
                        break;
                    }
                }
            }
            else{
                d^=1;
                int now=cur[d];
                if(b<a[now]) break;
                if(r>=abs(y-x[now])){
                    r-=abs(y-x[now]);
                    y=x[now];
                }
                else break;
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--) solve();
    return 0;
}