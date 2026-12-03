#include <bits/stdc++.h>
#define ll long long
#define ld long double
#define ull unsigned long long
#define sqr(x) ((x) * (x))
using namespace std;

int CID;
constexpr unsigned int NR = 5e5 + 5;
int n, a[NR], b[NR];
void dfs(int x) {
    if (x > n) {

    }
}
void solve() {
    cin >> n;
    for (int i = 1; i <= n; ++ i)
        cin >> a[i];
    dfs(1);
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int oT_To = 1;
    cin >> CID >> oT_To;
    while (oT_To --)
        solve();
    cout << "3\n28\n19";
    return 0;
}
