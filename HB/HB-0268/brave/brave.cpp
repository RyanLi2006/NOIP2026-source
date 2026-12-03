#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500005;
int c,T;
int n,q,a[N],x[N],l[N],r[N],vis[N];
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i],l[i]=i-1,r[i]=i+1;
    x[n+1]=1e18;
    while(q--){
        int b,y,ro,d=1;
        cin>>b>>y>>ro;
        memset(vis,0,sizeof(vis));
        for(int i=1;i<=n;i++) l[i]=i-1,r[i]=i+1;
        int cur=lower_bound(x+1,x+n+1,y)-x,lst=y;
        while(ro>=0){
            vis[cur]++;
            if(cur==n+1||cur==0) break;
            ro-=abs(x[cur]-lst);
            if(ro<0) break;
            if(b<a[cur]){
                if(vis[cur]>1) break;
                d=-d;
                lst=x[cur];
                if(d==1) cur=r[cur];
                else cur=l[cur];
            }else{
                b+=a[cur];
                if(d==1){
                    int now=cur;
                    lst=x[cur];
                    cur=r[cur];
                    l[cur]=l[now];
                    r[l[now]]=cur;
                }
                if(d==-1){
                    int now=cur;
                    lst=x[cur];
                    cur=l[cur];
                    r[cur]=r[now];
                    l[r[now]]=cur;
                }
            }
        }
        cout<<b<<" ";
    }
    cout<<endl;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--) solve();
    return 0;
}
