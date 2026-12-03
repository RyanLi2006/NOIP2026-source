#include<bits/stdc++.h>
using namespace std;
const int maxn = 2e5+114;
int a[maxn];
int n,q;
void work(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>a[i];
    }
    for(int i=1;i<n;i++){
        int u,v;
        cin>>u>>v;
    }
    sort(a+1,a+n+1);
    while(q--){
        int w,r;
        cin>>w>>r;
        if(n-w-r<=0){
            cout<<0<<" ";
        }else cout<<a[n-w-r]<<" ";
    }
    cout<<"\n";
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--) work();
    return 0;
}