#include <iostream>
#include <cstring>
#include <vector>
#include <algorithm>

using namespace std;

#define int long long

const int N = 5e5 + 10;
typedef long long LL;

int n, Q;
int a[N];
vector<int> alls;

struct State
{
    LL att, start, t;
};
vector<State> query;

int find(int x)
{
    int l = 0, r = alls.size() - 1;
    while (l < r)
    {
        int mid = l + r >> 1;
        if (alls[mid] >= x) r = mid;
        else l = mid + 1;
    }
    return l;
}

signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int C, T;
    cin >> C >> T;
    while (T -- )
    {
        alls.clear();
        query.clear();

        int n, Q;
        cin >> n >> Q;
        for (int i = 0; i < n; i ++ ) cin >> a[i];
        for (int i = 0; i < n; i ++ )
        {
            int x;
            cin >> x;
            alls.push_back(x);
        }
        for (int i = 0; i < Q; i ++ )
        {
            int att, start, t;
            cin >> att >> start >> t;
            query.push_back({att, start, t});
        }
        alls.erase(unique(alls.begin(), alls.end()), alls.end());

        for (int i = 0; i < query.size(); i ++ )
        {
            LL att = query[i].att, start = query[i].start, t = query[i].t;
            int dir = 1;
            if (start > alls.back())
            {
                cout << att;
                if (i != query.size() - 1) cout << " ";
                continue;
            }
            else if (start < alls.front())
            {
                int j = 0;
                LL sum = att;
                while (j < n && sum >= a[j] && alls[j] - start <= t) sum += a[j], j ++ ;
                cout << sum;
                if (i != query.size() - 1) cout << " ";
                continue;
            }

            int r = find(start), l = r - 1;
            t -= alls[r] - start;
            while (t >= 0)
            {
                if (dir == 1)
                {
                    if (att >= a[r])
                    {
                        if (r != n - 1)
                            att += a[r], r ++ , t -= alls[r] - alls[r - 1];
                        else
                        {
                            att += a[r];
                            break;
                        }
                    }
                    else
                        t -= alls[r] - alls[l], dir = -dir;
                }
                else
                {
                    if (att >= a[l])
                    {
                        if (l != 0)
                            att += a[l], l -- , t -= alls[l + 1] - alls[l];
                        else
                        {
                            att += a[l];
                            break;
                        }
                    }
                    else
                        t -= alls[r] - alls[l], dir = -dir;
                }
            }
            cout << att;
            if (i != query.size() - 1) cout << " ";
        }

        cout << '\n';
    }

    return 0;
}