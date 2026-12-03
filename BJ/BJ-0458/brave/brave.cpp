#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=500010;
int c,t,n,q,a[N],x[N],vis[N],pre[N];
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    if(c==3||(c>=10&&c<=12)){
        for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
    }
    for(int i=1;i<=n;i++) cin>>x[i];
    while(q--){
        int b,y,r,t=0,d=1;
        cin>>b>>y>>r;
        if(y>x[n]){
            cout<<b<<" ";
            continue;
        }
        int le=lower_bound(x+1,x+n+1,y)-x-1;
        if(y<x[1]) le=0;
        int ri=le+1;
        for(int i=1;i<=n;i++) vis[i]=0;
        while(true){
            if(d){
                t+=x[ri]-y;
                y=x[ri];
                if(t>r) break;
                if(a[ri]>b){
                    d=0;
                    if(vis[ri]) break;
                    vis[ri]=1;
                }
                else{
                    b+=a[ri];
                    ri++;
                }
            }
            else{
                t+=y-x[le];
                y=x[le];
                if(t>r) break;
                if(a[le]>b){
                    d=1;
                    if(vis[le]) break;
                    vis[le]=1;
                }
                else{
                    b+=a[le];
                    le--;
                }
            }
            if((c==3||(c>=10&&c<=12))&&b>=30){
                if(d==0) b+=pre[le];
                else b+=pre[n]-pre[ri-1];
                break;
            }
            if((le==0&&d==0)||(ri==n+1&&d==1)) break;
        }
        cout<<b<<" ";
    }
    cout<<'\n';
    return;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){solve();}
    return 0;
}
