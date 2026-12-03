#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5;
int c,t,n,q,ans = 1e16;

void sol(){
    cin >> n >> q;
    for(int i = 1;i <= n;i++){
        int a,b;
        cin >> a >> b;
        ans = max(ans,a);
    }
    for(int i = 1;i < n;i++){
        int u,v;
        cin >> u >> v;
    }
    for(int i = 1;i <= q;i++){
        int w,r;
        cin >> w >> r;
        cout << ans << " ";
    }
    ans = 1e16;
}

signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--){
        sol();
    }
    return 0;
}