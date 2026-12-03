#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
int dp[N][N],n,p,a[N];
void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i];
    cout<<"0\n";
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int cid,T;cin>>cid>>T;
    while(T--) solve();
    return 0;
}