#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500005],x[500005];
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;++i) cin>>a[i];
    for(int i=1;i<=n;++i) cin>>x[i];
    while(q--){
        int b,y,r,dir=1,now=0,pos=0;
        cin>>b>>y>>r;
        pos=upper_bound(x+1,x+n+1,y)-x;
        if(pos>n){
            cout<<b<<" ";
            continue;
        }
        now+=x[pos]-y;
        while(now<=r){
            if(pos==0||pos==n+1||(a[pos]>b&&a[pos+dir]>b)) break; 
            if(a[pos]<=b){
                b+=a[pos];
                pos+=dir;
                now+=abs(x[pos]-x[pos-dir]);
            }
            else{
                dir=-dir;
                pos+=dir;
                now+=abs(x[pos]-x[pos-dir]);
            }
        }
        cout<<b<<" ";
    }
    cout<<"\n";
    return;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--) solve();
    cout.flush();
    return 0;
}