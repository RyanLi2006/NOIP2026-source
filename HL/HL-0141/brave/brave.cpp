#include <bits/stdc++.h>
using namespace std;

const int MAXN = 500005;
long long a[MAXN], x[MAXN], tmp[MAXN];

long long pre[MAXN];
long long sum[MAXN];

long long ml, mr;
int c, t;
int n, q;
long long b, y, r, f;
long long preb1, prey1, preb2, prey2;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);

	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	cin >> c >> t;
	while(t--)
    {
        cin >> n >> q;
        for(int i = 1; i <= n; i++) cin >> tmp[i];
        for(int i = 1; i <= n; i++) cin >> x[i];

        if(n >= 100000)
        {
            pre[0] = 0;
            sum[0] = 0;
            long long cur = 0;
            for(int i = 1; i <= n; i++)
            {
                sum[i] = sum[i - 1] + tmp[i];
                if(cur >= tmp[i])
                {
                    pre[i] = pre[i - 1];
                    cur += tmp[i];
                }
                else
                {
                    pre[i] = pre[i - 1] + (tmp[i] - cur);
                    cur = 2 * tmp[i];
                }
            }
            while(q--)
            {
                cin >> b >> y >> r;
                long long far = upper_bound(pre + 1, pre + 1 + n, b) - pre - 1;
                long long dis = x[far] - y;
                if(dis <= r)
                {
                    cout << sum[far] + b;
                    if(q != 0) cout << ' ';
                    continue;
                }
                else
                {
                    long long nxt = upper_bound(x + 1, x + 1 + n, y + r) - x - 1;
                    cout << sum[nxt] + b;
                    if(q != 0) cout << ' ';
                    continue;
                }
            }
        }

        while(q--)
        {
            cin >> b >> y >> r;
            for(int i = 1; i <= n; i++) a[i] = tmp[i];
            preb1 = 0; prey1 = 0;
            ml = mr = y;
            f = 1;
            while(true)
            {
                preb2 = preb1; prey2 = prey1;
                preb1 = b; prey1 = y;
                int nxt;
                if(f == 1)
                {
                    nxt = upper_bound(x + 1, x + n + 1, mr) - x;
                    if(nxt == n + 1) nxt = -1;
                }
                else
                {
                    nxt = lower_bound(x + 1, x + n + 1, ml) - x - 1;
                    if(nxt == 0) nxt = -1;
                }
                if(nxt == -1)
                {
                    cout << b;
                    if(q != 0) cout << ' ';
                    break;
                }
                int del = x[nxt] - y;
                r -= abs(del);
                if(r < 0)
                {
                    cout << b;
                    if(q != 0) cout << ' ';
                    break;
                }
                y = x[nxt];
                if(a[nxt] <= b)
                {
                    b += a[nxt];
                    a[nxt] = 0;
                    ml = min(ml, y);
                    mr = max(mr, y);
                }
                else
                {
                    f = 1 - f;
                }
                if(b == preb2 && y == prey2)
                {
                    cout << b;
                    if(q != 0) cout << ' ';
                    break;
                }
            }
        }
        cout << '\n';
    }
	return 0;
}
