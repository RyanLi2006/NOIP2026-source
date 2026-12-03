#include<bits/stdc++.h>
using namespace std;
#define int long long

const int nr = 5e5 + 10;
const int inf = 2e18;
int n, q, a[nr], x[nr], pre[nr], b, y, tim, L, R;

struct sparse1
{
    const static int lr = 22;
    int lg[nr], st[lr][nr];
    void build()
    {
        lg[0] = -1;
        for (int i = 1; i <= n; i++) lg[i] = lg[i >> 1] + 1;
        for (int i = 1; i <= n; i++) st[0][i] = a[i] - pre[i - 1];
        for (int k = 1; 1 << k <= n; k++)
            for (int i = 1; i + (1 << k) - 1 <= n; i++)
                st[k][i] = max(st[k - 1][i], st[k - 1][i + (1 << k - 1)]);
    }
    int query(int l, int r)
    {
        if (l > r) return -inf;
        int k = lg[r - l + 1];
        return max(st[k][l], st[k][r - (1 << k) + 1]);
    }
} st1;

struct sparse2
{
    const static int lr = 22;
    int lg[nr], st[lr][nr];
    void build()
    {
        lg[0] = -1;
        for (int i = 1; i <= n; i++) lg[i] = lg[i >> 1] + 1;
        for (int i = 1; i <= n; i++) st[0][i] = a[i] + pre[i];
        for (int k = 1; 1 << k <= n; k++)
            for (int i = 1; i + (1 << k) - 1 <= n; i++)
                st[k][i] = max(st[k - 1][i], st[k - 1][i + (1 << k - 1)]);
    }
    int query(int l, int r)
    {
        if (l > r) return -inf;
        int k = lg[r - l + 1];
        return max(st[k][l], st[k][r - (1 << k) + 1]);
    }
} st2;

void reachr()
{
    int l = R + 1, r = n, nxt = n + 1;
    while (l <= r)
    {
        int mid = l + r >> 1;
        if (b - pre[R] < st1.query(R + 1, mid)) nxt = mid, r = mid - 1;
        else l = mid + 1;
    }
    //cout << "first " << nxt << '\n';
    if (x[min(nxt, n)] - y <= tim)
    {
        tim -= x[min(nxt, n)] - y;
        b += pre[nxt - 1] - pre[R];
        R = nxt - 1;
        return;
    }
    l = R + 1, r = n, nxt = R;
    while (l <= r)
    {
        int mid = l + r >> 1;
        if (x[mid] - y <= tim) nxt = mid, l = mid + 1;
        else r = mid - 1;
    }
    //cout << "second " << nxt << '\n';
    tim = 0;
    b += pre[nxt] - pre[R];
    R = nxt - 1;
}

void reachl()
{
    int l = 1, r = L - 1, nxt = 0;
    while (l <= r)
    {
        int mid = l + r >> 1;
        if (b + pre[L - 1] < st2.query(mid, L - 1)) nxt = mid, l = mid + 1;
        else r = mid - 1;
    }
    //cout << "l first " << nxt << '\n';
    if (y - x[max(1ll, nxt)] <= tim)
    {
        tim -= y - x[max(1ll, nxt)];
        b += pre[L - 1] - pre[nxt];
        L = nxt + 1;
        return;
    }
    l = 1, r = L - 1, nxt = L;
    while (l <= r)
    {
        int mid = l + r >> 1;
        if (y - x[mid] <= tim) nxt = mid, r = mid - 1;
        else l = mid + 1;
    }
    tim = 0;
    b += pre[L - 1] - pre[nxt - 1];
    L = nxt + 1;
}

void CLEAR();
signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int CASE, T; cin >> CASE >> T;
    while (T--)
    {
        cin >> n >> q;
        CLEAR();
        for (int i = 1; i <= n; i++) cin >> a[i], pre[i] = pre[i - 1] + a[i];
        for (int i = 1; i <= n; i++) cin >> x[i];
        st1.build(), st2.build();
        for (int i = 1; i <= q; i++)
        {
            cin >> b >> y >> tim;
            int k = n + 1, l = 1, r = n;
            while (l <= r)
            {
                int mid = l + r >> 1;
                if (x[mid] > y) k = mid, r = mid - 1;
                else l = mid + 1;
            }
            if (k == n + 1) { cout << b << " "; continue; }
            L = k, R = k - 1;
            while (true)
            {
                int lstL = L, lstR = R;
                reachr();
                if (!tim || R == n || tim <= x[R + 1] - y) break;
                tim -= x[R + 1] - y;
                reachl();
                if (!tim || L == 1 || tim <= y - x[L - 1]) break;
                tim -= y - x[L - 1];
                if (lstL == L && lstR == R) break;
            }
            cout << b << " ";
        }
        cout << '\n';
    }
    return 0;
}

void CLEAR()
{
    ;
}
