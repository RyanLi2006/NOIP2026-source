#include<bits/stdc++.h>
using namespace std;

const int N=2e5+5;
int n,q;
int a[N];
int b[N];

void solve(){
    cin >> n >> q;
    for(int i=1;i<=n;i++){
        cin >> a[i];
        cin >> b[i];
    }
    for(int i=1;i<n;i++){
        int u,v;
        cin >> u;
        cin >> v;
    }
    while(q--){
        int w,r;
        cin >> w >> r;
        long long ans=0;
        long long sum=0;
        for(int i=w+2;i<=n;i++){
            sum+=a[i];
            ans+=max(sum,(long long)b[i]);
        }
        cout << ans << ' ';
    }
    cout << '\n';
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);

    int c,t;
    cin >> c >> t;
    while(t--){
        solve();
    }
}
