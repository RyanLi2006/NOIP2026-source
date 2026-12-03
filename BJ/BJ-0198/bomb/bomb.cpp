#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=200000;
int c,t,n,q,a[N+10],b[N+10];
void solvea(int x){
    int ans=0;
    for(int i=x;i<=n;i++){
        ans=max(ans,a[i]-a[i-x-1]);
    }
    cout<<a[n]-ans<<'\n';
    return;
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        bool flaga=1;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
            a[i]+=a[i-1];
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
            if(!(u==i && v==i+1)){
                flaga=0;
            }
        }
        for(int i=1;i<=q;i++){
            int w,r;
            cin>>w>>r;
            //if(flaga){
                solvea(w);
            //}
        }
    }
    return 0;
}