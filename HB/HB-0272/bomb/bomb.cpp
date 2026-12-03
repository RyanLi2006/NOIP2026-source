#include<bits/stdc++.h>
using namespace std;
int ctttt,t;
int mx=-1;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>ctttt>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            int x,y;
            cin>>x>>y;
            mx=max(y,mx);
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
        }
        while(q--){
            int x,y;
            cin>>x>>y;
            cout<<mx<<" ";
        }
        cout<<"\n";
    }
    return 0;
}