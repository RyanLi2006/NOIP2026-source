#include <iostream>
#include <vector>
#define int long long
using namespace std;
struct P { int pf, tm; };
vector<P> pfs;
void cpf(int x) {
    pfs.clear();
    for(int i = 2; i * i <= x; i++) {
        if(x % i == 0) {
            int cnt = 0;
            while(x % i == 0) x /= i, cnt++;
            pfs.push_back({i, cnt});
        }
    }
    if(x != 1) pfs.push_back({x, 1});
}
vector<int> fs;
void cf(int stp, int nm) {
    if(stp == pfs.size()) {
        fs.push_back(nm);
        return;
    }
    int t = 1;
    for(int i = 0; i <= pfs[stp].tm; i++) {
        cf(stp + 1, nm * t);
        t *= pfs[stp].pf;
    }
}
int gcd(int x, int y) { return (y == 0 ? x : gcd(y, x % y)); }
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int testcase, T;
    cin >> testcase >> T;
    while(T--) {
        int a, b;
        cin >> a >> b;
        if(a > b) swap(a, b);
        if(a - b == 0) {
            cout << a << '\n';
            continue;
        }
        else if(a - b == 1) {
            cout << a * b << '\n';
            continue;
        }
        int dt = b - a; cpf(dt); //cerr << "f";
        fs.clear(); cf(0, 1);
        int ans = a * b / gcd(a, b);
        for(int i = 0; i < fs.size(); i++) {
            int cx = a % fs[i];
            a += (fs[i] - cx) % fs[i], b += (fs[i] - cx) % fs[i];
            ans = min(ans, a * b / gcd(a, b));
            a -= (fs[i] - cx) % fs[i], b -= (fs[i] - cx) % fs[i];
        }
        cout << ans << '\n';
    }
    return 0;
}