#include <bits/stdc++.h>
#define int long long
using namespace std;

int c, t, a, b;

void work(int i, int & ans) {
    int x = (i - a % i) % i;
    if((a + x) % i || (b + x) % i) {
        return;
    }
    ans = min(ans, (a + x) * (b + x) / i);
}

void solve() {
    cin >> a >> b;
    if(a == b) {
        cout << a << "\n";
        return;
    }
    int w = abs(a - b), ans = 1e18;
    for(int i = 1; i * i <= w; i++) {
        if(w % i == 0) {
            work(i, ans), work(w / i, ans);
        }
    }
    cout << ans << "\n";
}

signed main() {

    srand(time(0));
    freopen("chord.in", "w", stdout);

    cout << "0 1\n";
    cout << rand() % 1000 << " " << rand() % 1000 << "\n";

    return 0;
}