#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
using namespace std;
const int N=2e5+5;
int a[N],b[N],wc[N],rc[N];
vector<int>e[N];
vector<pii>v;
void solve(){
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        v.push_back({i,a[i]});
    }
    for(int i=1;i<n;i++){
        int u,v;
        cin>>u>>v;
        e[u].push_back(v);
        e[v].push_back(u);
    }
    sort(v.begin(),v.end());
    int W=0,R=0;
    wc[n+1]=rc[n+1]=0;
    for(int )
    while(q--){
        int w,r;
        cin>>w>>r;

    }
}
int main(){
    int c,t;
    cin>>c>>t;
    while(t--)solve();
    return 0;
}