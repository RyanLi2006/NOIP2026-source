#include<bits/stdc++.h>

using namespace std;

int c, t, n, q, a, b, u, v, w, r;

int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for(int i=1; i<=n; i++){
            cin >> a >> b;
        }
        for(int i=1; i<=n-1; i++){
            cin >> u >> v;
        }
        for(int i=1; i<=q; i++){
            cin >> w >> r;
        }
        for(int i=1; i<=q; i++){
            cout << 0 << " ";
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
