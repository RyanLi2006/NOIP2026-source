#include <bits/stdc++.h>
#define int long long
using namespace std;
typedef long long LL;

int c, t;
int a, b;

int fb(int x, int b) {
    int l=1, r=1000000000, mid, ans;
    while(l <= r) {
        mid = (l+r) / 2;
        if(x*mid >= b) {
            ans = mid;
            r = mid-1;
        } else {
            l = mid+1;
        }
    }
    return ans;
}

int gcd(int x, int y) { return (y == 0 ? x : gcd(y, x%y)); }

void work() {
    cin >> a >> b;
    int del = abs(a-b);
    if(del == 0) {
        cout << a << '\n';
        return;
    }
    vector<int> fac;
    for(int i=1;i*i<=del;i++) {
        if(del%i == 0) {
            fac.push_back(i);
            if(i*i != del) fac.push_back(del/i);
        }
    }
    int ans = 1e18;
    for(auto i: fac) {
        int tar = fb(i, b);
        int x = i*tar-b;
        ans = min(ans, (a+x)*(b+x)/gcd(b+x,del));
    }
    cout << ans << '\n';
}

signed main() {
    ios::sync_with_stdio(0); cin.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while(t--) { work(); }
    return 0;
}