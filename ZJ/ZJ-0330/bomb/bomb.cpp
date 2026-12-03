#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int main(){
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        int ans=0;
        for(int i=1;i<=n;i++){
            int a,b;
            cin>>a>>b;
            ans+=a;
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
        }
        while(q--){
            int a,b;
            cin>>a>>b;
            cout<<ans<<' ';
        }
        cout<<'\n';
    }
}