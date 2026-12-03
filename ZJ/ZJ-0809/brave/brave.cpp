#include <bits/stdc++.h>
using namespace std;
int c, T;
struct Node
{
    long long val, pos;
    bool operator<(const Node &oth) const
    {
        return pos < oth.pos;
    }
};
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(nullptr);
    cin >> c >> T;
    while (T--)
    {
        int n, q;
        cin >> n >> q;
        vector<long long> a(n + 1);
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        vector<Node> mob;
        for (int i = 1; i <= n; i++)
        {
            long long pos;
            cin >> pos;
            mob.push_back({a[i], pos});
        }
        mob.push_back({0, (long long)-1e9});
        mob.push_back({0, (long long)1e9});
        for (int t = 1; t <= q; t++)
        {
            int b, y, rt;
            cin >> b >> y >> rt;
            sort(mob.begin(), mob.end(), [](Node a, Node b)
                 { return a.pos < b.pos; });
            int ridx = lower_bound(mob.begin(), mob.end(), (Node){b, y}) - mob.begin();
            int l = ridx - 1, r = ridx;
            long long tot = mob[r].pos - y;
            long long sum = b;
            bool dirct = true;
            for (;;)
            {
                if (tot > rt)
                    break;
                int cur = dirct ? r : l;
                if (sum < mob[cur].val)
                {
                    tot += mob[r].pos - mob[l].pos;
                    dirct = !dirct;
                }
                else
                {
                    sum += mob[cur].val;
                    if (dirct)
                    {
                        tot += mob[r + 1].pos - mob[r].pos;
                        r++;
                    }
                    else
                    {
                        tot += mob[l].pos - mob[l - 1].pos;
                        l--;
                    }
                }
            }
            cout << sum << ' ';
        }
        cout << '\n';
    }
    return 0;
}