#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,q;
int sum[N];
array<int,2>a[N];
vector<int>g[N];
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int cid,T;cin>>cid>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)g[i].clear();
        for(int i=1;i<=n;i++)cin>>a[i][0]>>a[i][1];
        for(int i=1,u,v;i<n;i++)
            cin>>u>>v,g[u].push_back(v),g[v].push_back(u);
        sort(a+1,a+n+1,[](auto A,auto B){return A[0]>B[0];});
        for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i][0];
        while(q--){
            int w,r;cin>>w>>r;
            cout<<sum[n]-sum[min(n,w+1)]<<" ";
        }cout<<"\n";
    }
}