#include <bits/stdc++.h>
using namespace std;

vector<int> v, cnt, num;

void dfs(int x, int nu)
{
    if (x == v.size())
    {
        num.push_back(nu);
        return;
    }
    for (int i = 0; i <= cnt[x]; ++i)
    {
        dfs(x + 1, nu * pow(v[x], i));
    }
}

int mini(int base, int x)
{
    int l = 1, r = 1e9, mid, ans;
    while (l <= r)
    {
        mid = (l + r) >> 1;
        if (1ll * mid * base >= x) ans = mid, r = mid - 1;
        else l = mid + 1;
    }
    return ans * base - x;
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    while (T--)
    {
        v.clear();
        cnt.clear();
        num.clear();
        int a, b;
        cin >> a >> b;
        if (a < b) swap(a, b);
        if (a == b)
        {
            cout << a << endl;
            continue;
        }
        int d = a - b;
        int d2 = d;
        for (int i = 2; 1ll * i * i <= d2; ++i)
        {
            int t = 0, ct = 0;
            while (d % i == 0)
            {
                if (ct == 0) t = i;
                d /= i;
                ct++;
            }
            v.push_back(t);
            cnt.push_back(ct);
        }
        if (d > 1) v.push_back(d), cnt.push_back(1);
        dfs(0, 1);
        long long mi = 9e18;
        for (int i = 0; i < num.size(); ++i)
        {
            int p = num[i];
            int x = mini(p, a);
            mi = min(mi, 1ll * (a + x) * (b + x) / p);
        }
        cout << mi << endl;
    }
    return 0;
}
