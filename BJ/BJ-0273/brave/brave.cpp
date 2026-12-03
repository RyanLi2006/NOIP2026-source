#include <bits/stdc++.h>
using namespace std;

#define int long long

struct node {
    int lf;
    int rt;
} nd[600010];

int a[600010], x[600010];
int n, q;
int remain, cur_x, attack, cur_hit;
bool first_attack, dir;

int step() {
    int hit;
    if(first_attack) {
        hit = lower_bound(x + 1, x + 1 + n, cur_x) - x;
        first_attack = 0;
    }
    else if(dir == 0) hit = nd[cur_hit].rt;
    else if(dir == 1) hit = nd[cur_hit].lf;
    if(hit == 0 || hit == n + 1) {
        remain = 0;
        return 0;
    }
    remain -= abs(x[hit] - cur_x);
    if(remain < 0) {
        remain = 0;
        return 0;
    }
    cur_x = x[hit];
    if(attack >= a[hit]) {
        attack += a[hit];
        nd[nd[hit].lf].rt = nd[hit].rt;
        nd[nd[hit].rt].lf = nd[hit].lf;
    }
    else {
        dir = !dir;
    }
    cur_hit = hit;
}

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int c, t;
    cin >> c >> t;
    while(t--) {
        cin >> n >> q;
        memset(a, 0, sizeof(a));
        memset(x, 0, sizeof(x));
        memset(nd, 0, sizeof(node));
        for(int i = 1; i <= n; i++) {
            cin >> a[i];
            nd[i].lf = i - 1;
            nd[i].rt = i + 1;

        }
        for(int i = 1; i <= n; i++) {
            cin >> x[i];
        }
        for(int i = 1; i <= q; i++) {
            int b, y, r; //攻击力 坐标 时长
            cin >> b >> y >> r;
            remain = r, cur_x = y, attack = b, cur_hit = 0;
            first_attack = 1, dir = 0;
            for(int i = 1; i <= n; i++) {
                nd[i].lf = i - 1;
                nd[i].rt = i + 1;
            }
            int j = 0;
            while(remain > 0) {
                step();
            }
            cout << attack << " ";
        }
        cout << endl;
    }
}
