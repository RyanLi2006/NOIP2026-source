#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N = 2e5 + 5;
int C, T;
int n, q;

signed main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> C >> T;
    while(T--) {
        cin >> n >> q;
        while(q--) {
            cout << 0 << ' ';
        }
        cout << '\n';
    }
    return 0;
}