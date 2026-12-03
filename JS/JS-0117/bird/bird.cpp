#include <bits/stdc++.h>
#define rep(i, s, e) for (int i = (s); i <= (e); i++)
#define dep(i, s, e) for (int i = (s); i >= (e); i--)
#define pii pair < int, int >
#define sz(x) (int)x.size()
#define pub push_back
using namespace std;

#define int long long
#define ll long long
#define i28 __int128

const int N = 5005, p = 1e9 + 7;

int po[N * N];
int a[N], b[N], l[N], r[N], vis[N], use[N];
set < int > st;

signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int cid, ts;
    cin >> cid >> ts;
    while (ts--)
    {
        int n, bas;
        cin >> n >> bas;
        rep(i, 1, n)
            cin >> a[i];
        po[0] = 1;
        rep(i, 1, n * n)
            po[i] = po[i - 1] * bas % p;
        
        int ans = 0, t, sum;
        rep(s, 0, pow(n * 2, n * 2) - 1)
        {
            rep(i, 1, n)
                l[i] = r[i] = i, vis[i] = use[i] = 0;
            t = s;
            rep(i, 1, n)
            {
                b[i] = t % (n + 1) + 1, t /= n + 1;
                if (b[i] > n + 1) goto wrong;
                use[b[i]] = 1;
                if (b[i] == n + 1) vis[i] = 1;
                else l[b[i]] = min(l[b[i]], i), r[b[i]] = max(r[b[i]], i);
            }
            rep(i, 1, n)
                rep(j, 1, n)
                    if (l[i] < l[j] && r[i] >= l[j] && r[i] <= r[j]) goto wrong;
            rep(i, 1, n)
                if (use[i])
                    rep(j, l[i], r[i])
                        if (vis[j]) goto wrong;
            // if (s == 0) cout << "ok";
            

            t = 0;
            rep(i, 1, n)
                t = t * (n + 1) + (b[i] == n + 1 ? a[i] : b[i]);
            st.insert(t);
            // cout << s << " " << t << "\n";
            wrong:;
        }
        for (auto s : st)
        {
            t = s, sum = 0;
            // cout << t << "\n";
            rep(i, 1, n)
                sum += t % (n + 1), 0&&(cout << t % (n + 1) << " \n"[i == n]), t /= n + 1;
            ans = (ans + po[sum]) % p;
        }
        st.clear();
        cout << ans << "\n";
    }
    return 0;
}