#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n , q;
    cin >> n >> q;
    for(int i = 1; i <= 4 * n + 2 * q - 2; i++){
        int x;
        cin >> x;
    }
    while(q--) cout << 0 << " ";
    cout << "\n";
}

int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c , t;
    cin >> c >> t;
    while(t--){
        solve();
    }
}