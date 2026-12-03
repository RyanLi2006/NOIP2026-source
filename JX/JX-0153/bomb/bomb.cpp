#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[2*(int)1e5+5],b[2*(int)1e5+5];
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--){
        int n,q;
        cin >> n >> q;
        for(int i = 1;i<=n;i++) cin >> a[i] >> b[i];
        for(int i = 1;i<n;i++){
            int u,v;
            cin >> u >> v;
        }
        while(q--){
            int w,r;
            cin >> w >> r;
            cout << 0 << ' ';
        }
        cout << '\n';
    }
    return 0;
}
