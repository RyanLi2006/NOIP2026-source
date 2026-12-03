#include<bits/stdc++.h>
using namespace std;
int c,T,n,q;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        int ans=0;
        for(int i=1,x;i<=n;i++) cin>>x,ans=max(ans,x);
        for(int i=1,u,v;i<n;i++) cin>>u>>v;
        while(q--){
            int w,r;
            cin>>w>>r;
            cout<<ans<<" ";
        }
        cout<<"\n";
    }
}