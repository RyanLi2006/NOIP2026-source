#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
using int64=long long;
int64 x[N],a[N];
void solve(){
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;++i) cin>>a[i];
    for(int i=1;i<=n;++i) cin>>x[i];
    a[0]=a[n+1]=LLONG_MAX;
    while(q--){
        int64 b,y,t;
        cin>>b>>y>>t;
        int l=0,r=1;
        while(r<=n&&x[r]<y) ++r;
        l=r-1;
        while(t>0){
            if(b<a[l]&&b<a[r]) break;
            while(t>0&&r<=n){
                t-=x[r]-y;
                if(t<0) break;
                y=x[r];
                if(a[r]<=b) b+=a[r++];
                else break;
            }if(r==n+1) break;
            while(t>0&&l>0){
                t-=y-x[l];
                if(t<0) break;
                y=x[l];
                if(a[l]<=b) b+=a[l--];
                else break;
            }if(!l) break;
        }cout<<b<<' ';
    }cout<<'\n';
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);cout.tie(nullptr);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--) solve();
    return 0;
}
