#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define rep(i,a,b) for(int i=a;i<=b;i++)
const int N=2e5+5;
int c,t,n,q,w,r;
ll a[N],b[N],f[N],sum[N];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        rep(i,1,n) cin>>a[i]>>b[i];
        rep(i,1,n) f[i]=min(a[i],b[i]);
        sort(f+1,f+n+1);
        rep(i,1,n) sum[i]=sum[i-1]+f[i];
        rep(i,2,n){
            int u,v;
            cin>>u>>v;
        }
        while(q--){
            cin>>w>>r;
            cout<<f[n-w/2]<<' ';
        }
    }
    return 0;
}