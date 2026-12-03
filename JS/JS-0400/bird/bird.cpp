#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const ll MOD = 1e9 + 7;
int n, p;

int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c, t;
    cin >> c >> t;
    while(t--){
        cin >> n >> p;
        vector<int> a(n);
        for(int i = 1;i <= n;i++) cin >> a[i];
        cout << n << '\n';
    }
    return 0;
}
