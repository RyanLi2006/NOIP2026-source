#include <iostream>
#include <cstdio>
#include <bitset>

using namespace std;

#define N (ll)(5e5 + 10)
#define ll long long

ll c, t;
ll n, q, a[N], b[N], x[N], inj, pos, tim;
bitset<N> vis;

struct info
{
    info() {}
    ll pre, nxt;
    info(ll _1, ll _2) : pre(_1), nxt(_2) {}
}to[N];

void erase(ll idx)
{
    to[to[idx].nxt].pre = to[idx].pre;
    to[to[idx].pre].nxt = to[idx].nxt;
    b[idx] = 0;
}

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> c >> t;

    while(t--)
    {
        cin >> n >> q;
        for(ll i = 1; i <= n; i++)
            cin >> a[i];
        for(ll i = 1; i <= n; i++)
            cin >> x[i];

        while(q--)
        {
            cin >> inj >> pos >> tim;

            ll idx, pos_idx, l = 1, r = n;
            bool op = true;

            for(ll i = 1; i <= n; i++)
                to[i] = info(i - 1, i + 1), vis[i] = false, b[i] = a[i];

            if(pos > x[n])
            {
                cout << inj << " ";
                continue;
            }

            while(l <= r)
            {
                ll mid = (l + r) >> 1;
                if(x[mid] < pos)
                    l = mid + 1;
                else
                    r = mid - 1;
            }
            pos_idx = idx = l;

            if(tim < x[idx] - pos)
            {
                cout << inj << " ";
                continue;
            }
            tim -= x[idx] - pos;
            if(inj >= b[pos_idx])
                inj += b[pos_idx], erase(pos_idx);
            else
                op = !op;
            // (inj >= b[pos_idx]) ? inj += b[pos_idx], erase(pos_idx) : op = !op;

            while(tim > 0)
            {
                if(op)
                {
                    for(ll i = to[pos_idx].nxt; ; i = to[i].nxt)
                    {
                        if(i > n)
                        {
                            tim = 0;
                            break;
                        }
                        if(tim < x[i] - x[pos_idx])
                        {
                            tim = 0;
                            break;
                        }
                        if(b[i] > inj)
                        {
                            op = !op;
                            tim -= x[i] - x[pos_idx], pos_idx = i;
                            (!vis[i]) ? vis[i] = true : tim = 0;
                            break;
                        }
                        inj += b[i], erase(i), tim -= x[i] - x[pos_idx], pos_idx = i;
                    }
                }
                if(tim <= 0)
                    break;
                if(!op)
                {
                    for(ll i = to[pos_idx].pre; ; i = to[pos_idx].pre)
                    {
                        if(i < 1)
                        {
                            tim = 0;
                            break;
                        }
                        if(tim < x[pos_idx] - x[i])
                        {
                            tim = 0;
                            break;
                        }
                        if(b[i] > inj)
                        {
                            op = !op;
                            tim -= x[pos_idx] - x[i], pos_idx = i;
                            (!vis[i]) ? vis[i] = true : tim = 0;
                            break;
                        }
                        inj += b[i], erase(i), tim -= x[pos_idx] - x[i], pos_idx = i;
                    }
                }
            }
            cout << inj << " ";
        }
        cout << "\n";
    }

    return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

0 1
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2

0 1
5 6
3 1 2 5 13
-1000000000 -500000000 0 500000000 1000000000
7 499999999 2500000002
7 499999999 1000000000000000
8 499999999 1
8 499999999 2
8 499999999 1000
8 499999999 1001

ans :: 18 18 13 13 13 13
*/