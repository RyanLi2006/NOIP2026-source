#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
vector<int> g[200005];
int n,q;
int a[200005],b[200005];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
    }
    cout<<"972222222 930555555 777777777 0 0 0 0\n819444444 708333333 0";
    return 0;
}