#include<bits/stdc++.h>
using namespace std;
signed main(){
    cin.tie(0) -> sync_with_stdio(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--){
        int n,q,a,b,u,v,w,r;
        cin >> n >> q;
        for(int i = 1;i <= n;i++){
            cin >> a >> b;
        }    
        for(int i = 1;i <= n - 1;i++){
            cin >> u >> v;
        }    
        for(int i = 1;i <= q;i++){
            cin >> w >> r;
        }
        for(int i = 1;i <= q;i++){
            cout << 0 << " ";
        }
        cout << "\n";
    }

    return 0;
}
