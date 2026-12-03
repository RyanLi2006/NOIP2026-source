#include<bits/stdc++.h>
using namespace std;
#define int long long
int c;
int a, b;
int __lcm(int x, int y) {
    return x * y / __gcd(x,y);
}
void solve() {
    cin >> a >> b;
    if(b < a) swap(a,b);
    vector<int> ys;
    int tmp = b - a;
    for(int i = 1; i * i <= tmp; i++) {
        if(tmp%i==0) {ys.push_back(i);ys.push_back(tmp/i);}
    }
    int ans = __lcm(a,b);
    for(int g : ys) {
        //cerr << g << endl;
        int tmp2 = a % g;
        if(tmp2==0) {
            continue;
        }
        int A = a + g - tmp2;
        int B = b + g - tmp2;
        ans = min(ans,__lcm(A,B));
    }
    cout << ans << '\n';
}

signed main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    int t;
    cin >> c >> t;
    while(t--) solve();

    return 0;
}
