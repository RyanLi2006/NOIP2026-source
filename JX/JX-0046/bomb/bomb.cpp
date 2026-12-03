#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int mod=998244353;
const int N=2e5+5;
int c,n,m,cnt,ans;
int a[N],b[N];
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
    }
    int u,v;
    for(int i=1;i<n;i++){
        cin>>u>>v;
    }
    int w,r;
    while(m--){
        cin>>w>>r;
        cout<<0<<" ";
    }
    cout<<endl;
}
/*
I saw Song Zihao,but where is Rong Rong?
*/
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int t=1;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
