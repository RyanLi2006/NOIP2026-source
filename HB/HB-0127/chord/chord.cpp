#include <bits/stdc++.h>
#define int long long
using namespace std;

void Main() {
    int x, y;  cin >> x >> y;  if(x > y) swap(x, y);
    int Delta = abs(x - y), Res = x * y / __gcd(x, y);

    for(int i = 1; i * i <= Delta; i++) {
        if(Delta % i) continue;
        
        int a = i, b = Delta / i, n, m;

        m = x / b + (x % b ? 1 : 0);  n = a + m;
        Res = min(Res, n * m * b);

        m = x / a + (x % a ? 1 : 0);  n = b + m;
        Res = min(Res, n * m * a);
    }

    cout << Res << '\n';
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);  cout.tie(nullptr);

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int Color, Times;  cin >> Color >> Times;
    while(Times--) Main();
    return 0;
}