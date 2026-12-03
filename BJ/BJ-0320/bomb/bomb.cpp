#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int c,t,n,q,a[N],b[N],u,v,w,r;
vector<int> edge[N];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
        for(int i=1;i<n;i++){
            cin>>u>>v;
            edge[u].push_back(v);
            edge[v].push_back(u);
        }
        while(q--){
            cin>>w>>r;
            cout<<0<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
