#include <bits/stdc++.h>
using namespace std;
#define int long long 
const int N=2e5+10,INF=-2e9;
int a[N],x[N],da[N],st[N];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--){
        int n,q;cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=q;i++){
            int b,y,tim;
            cin>>b>>y>>tim;
            int l,r,f=1;
            if(y<x[1]) l=0,r=1;
            else if(y>x[n]) l=n,r=n+1;
            else l=lower_bound(x+1,x+n+1,y)-x-1,r=l+1;
            while(1){
                if(a[l]>b&&a[r]>b) break;
                if(f){
                    if(r>n) break;
                    tim-=(x[r]-y);y=x[r];
                    if(tim<0) break;
                    if(b>=a[r]) b+=a[r],r++;
                    else f=0;
                }
                else{
                    if(l<1) break;
                    tim-=(y-x[l]);y=x[l];
                    if(tim<0) break;
                    if(b>=a[l]) b+=a[l],l--;
                    else f=1;
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
        for(int i=1;i<=n;i++) a[i]=0,x[i]=0;
    }
    return 0;
}