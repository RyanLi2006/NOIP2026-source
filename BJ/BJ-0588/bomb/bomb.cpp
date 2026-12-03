#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
int a[200001],b[200001];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>q;
        long long ans=0;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
            ans+=a[i];
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
        }
        while(q--){
            int w,r;
            cin>>w>>r;
            cout<<ans<<" ";
        }
        cout<<endl;
    }
}
