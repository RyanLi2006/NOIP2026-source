#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5;
int T, n, Q, a[N], b[N];
int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    cin >> T >> T;
    while(T--){
        cin >> n >> Q;
        for(int i = 1;i <= n;i++)cin >> a[i] >> b[i];
        sort(b + 1, b + n + 1);
        for(int i = 1;i < n;i++){
            int u, v;
            cin >> u >> v;
        }
        while(Q--){
            int w, r;
            cin >> w >> r;
            cout << b[max(0, n - w)] << " ";
        }
        cout << "\n";
    }
    return 0;
}