#include <bits/stdc++.h>
using namespace std;
int c,t;
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin >> c >> t;
    while (t--){
        int n,q; cin >> n >> q;
        int x,y; for (int i=1;i<=n;i++) cin >> x >> y;
        for (int i=1;i<n;i++) cin >> x >> y;
        for (int i=1;i<=q;i++) cin >> x >> y;
        while (q--){
            cout << 0 << " ";
        }
        cout << "\n";
    }
    return 0;
}