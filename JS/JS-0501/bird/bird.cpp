#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int mod = 1e9 + 7;

ll fastpow(ll a,ll b) {
    ll res = 1;
    for (int i = 1;i <= b;i ++) res = res*a%mod;
    return res;
}

ll ans = 0;
int a[5010],n,p;

set<int> s;

void bfs() {
    queue<int> q;
    int val = 0;
    for (int i = 1;i <= n;i ++) val = val*10+a[i];
    q.push(val);
    vector<int> v;
    while (!q.empty()) {
        int h = q.front();q.pop();
        v.clear();
        if (s.find(h) != s.end()) continue;
        s.insert(h);
        while (h) {
            v.push_back(h%10);
            h /= 10;
        }
        reverse(v.begin(),v.end());
        int sum = 0;
        for (int i : v) {
            //cout << i << " ";
            int x = i;
            if (x == 7) x = 0;
            sum += x;
            ans = (ans+fastpow(p,sum))%mod;
        }
        //cout << "\n";
        for (int i = 1;i <= n;i ++) {
            for (int l = 1;l <= i;l ++) {
                for (int r = n;r >= i;r --) {
                    val = 0;
                    for (int j = 1;j <= n;j ++) {
                        int x = v[j-1];
                        if (j >= l && j <= r) x = i;
                        val = val*10+x;
                    }
                    if (s.find(val) != s.end()) continue;
                    q.push(val);
                }
            }
        }
    }
}

int main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;cin >> c >> t;
    while (t --) {
        s.clear();ans = 0;
        cin >> n >> p;
        for (int i = 1;i <= n;i ++) {
            cin >> a[i];
            if (a[i] == 0) a[i] = 7;
        }
        bfs();
        cout << ans << "\n";
    }
}
