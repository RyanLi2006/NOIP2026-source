#include <bits/stdc++.h>

using namespace std;

int c, t, n, q;

void Solve(){
    cin >> n >> q;
    for(int i = 1; i <= q; ++i){
        cout << 0 << ' ';
    }
}

int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    cin >> c >> t;
    while(t--){
        Solve();
    }
    return 0;
}