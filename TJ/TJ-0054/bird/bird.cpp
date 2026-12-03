#include <bits/stdc++.h>
using namespace std;

const int N = 5010;
const int Mod = 1e9 + 7;
int a[N];

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t--) {
        int n, p;
        cin >> n >> p;
        for(int i = 1; i <= n; i++) {
            cin >> a[i];
        }
    }
    return 0;
}

