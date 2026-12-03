#include<bits/stdc++.h>
using namespace std;
typedef long long LLD;
const int N = 15, MOD = 1000000007;
int TASK_ID, T, n, p;
LLD ans;
vector <int> a;
set <vector <int> > st;

inline LLD qpow(LLD a, LLD b) {
    LLD res = 1;
    while (b) {
        if (b & 1) res = res * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return res;
}

void dfs(vector <int> &a, LLD sum) {
    if (st.count(a)) return ;
    st.insert(a);
    // fprintf(stderr, "now %lld.  ", sum);
    // for (int i = 1; i <= n; ++i) fprintf(stderr, "%d%c", a[i], " \n"[i == n]);
    // fflush(stderr);
    ans = (ans + qpow(p, sum)) % MOD;
    vector <int> b(a);
    for (int i = 1; i <= n; ++i)
        for (int l = i; l; --l)
            for (int r = i; r <= n; ++r) {
                LLD ts = sum;
                for (int k = 1; k <= n; ++k) b[k] = a[k];
                for (int k = l; k <= r; ++k) {
                    ts -= b[k];
                    ts += i;
                    b[k] = i;
                }
                dfs(b, ts);
            }
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> TASK_ID >> T;
    while (T--) {
        ans = 0;
        st.clear();
        cin >> n >> p;
        a.resize(n + 1);
        LLD sum = 0;
        for (int i = 1; i <= n; ++i) {
            cin >> a[i];
            sum += a[i];
        }
        dfs(a, sum);
        printf("%lld\n", ans);
    }
    fflush(stdout); fclose(stdin), fclose(stdout);
    return 0;
}