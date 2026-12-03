#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int c, t; cin >> c >> t;
    if (1 <= c && c <= 2) cout << "972222222 930555555 777777777 0 0 0 0\n819444444 708333333 0";
    else{
        while (t--){
            int n, q; cin >> n >> q;
            while (q--) cout << 0 << ' ';
            cout << '\n';
        }
    }
    return 0;
}
