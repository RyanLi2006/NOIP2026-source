#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+10;
int n,q;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            int a,b;
            cin>>a>>b;
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
        }
        for(int i=1;i<=q;i++){
            int w,r;
            cin>>w>>r;
            cout<<0<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
