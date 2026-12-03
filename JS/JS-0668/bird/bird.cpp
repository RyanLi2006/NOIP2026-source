#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N = 5005, Mod = 1e9 + 7;
int c, T;
int n, p;
int arr[N];
int ans;

bool use[N];
vector <string > V;

int qp(int x, int y) {
    if (y == 0) return 1;
    int res = 1;
    while (y) {
        if (y % 2) {
            res *= x;
            res %= Mod;
        }
        y >>= 1;
        x *= x;
        x %= Mod;
    }
    return res;
}

void dfs(int step) {
    if (step == n + 1) {
        string temp;
        int sum = 0;
        for (int i = 1; i <= n; ++ i) {
            temp += (char)(arr[i] + '0');
            sum += arr[i];
        }
        bool vis = 0;
 //       cout << temp << '\n';
        for (int i = 0; i < V.size(); ++ i) {
            vis |= (V[i] == temp);
        }
        if (vis) return;
        else {
            ans += qp(p, sum);
            V.push_back(temp);
            return;
        }
    }
    else {
        int cpy[8];
        for (int i = 1; i <= n; ++ i) {//weizhi
            if (!use[i]) {
                use[i] = 1;
                for (int j = 1; j <= n; ++ j) cpy[j] = arr[j];
                for (int l = 1; l <= i; ++ l) {//fanwei
                    for (int r = i; r <= n; ++ r) {
                        for (int j = l; j <= r; ++ j) {//xiugai
                            arr[j] = i;
                        }
                        dfs(step + 1);
                        for (int j = 1; j <= n; ++ j) arr[j] = cpy[j];//huanyuan
                    }
                }
                use[i] = 0;
            }
        }
        dfs(step + 1);
    }
    return;
}

void clr() {
    V.clear();
    for (int i = 1; i <= n; ++ i) arr[i] = 0;
    for (int i = 1; i <= n; ++ i) use[i] = 0;
    ans = 0;
    return;
}

signed main () {
    ios :: sync_with_stdio(0); cin.tie(0); cout.tie(0);

    freopen ("bird.in", "r", stdin);
    freopen ("bird.out", "w", stdout);

    cin >> c >> T;
    while (T -- ) {
        clr();
        cin >> n >> p;
        for (int i = 1; i <= n; ++ i) cin >> arr[i];
        if (c <= 2) {
            dfs(1);
            cout << ans % Mod << '\n';
        }
    }

    return 0;
}
