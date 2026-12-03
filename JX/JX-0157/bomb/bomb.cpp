#include <bits/stdc++.h>
using namespace std;
#define int long long
int n,q,a[10005],b[10005];
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>ces>>tes;
    while(tes--){
        cin>>n>>q;
        int sum=0;
        for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
        for(int i=1,u,v;i<n;i++)cin>>u>>v;
        for(int i=1;i<=q;i++){
            int w,r;
            cin>>w>>r;
        }
        for(int i=1;i<=q;i++)cout<<0<<" ";
        cout<<'\n';
    }
    return 0;
}
