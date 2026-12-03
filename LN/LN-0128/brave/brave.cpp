#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5+5;

int n, q, c, t;
struct Enemy{ ll att, loc; } en[N];
ll pre[N];
ll att, loc, tim;

void init()
{
    for (int i = 0; i <= n; i++)
    {
        pre[i] = 0;
        en[i].att = 0, en[i].loc = 0;
    }
}

void solveC()
{
    while(t--)
    {
        vector<ll> ans;
        cin >> n >> q;
        init();
        for (int i = 0; i <= n; i++)    pre[i] = 0;
        for (int i = 1; i <= n; i++)    cin >> en[i].att, pre[i] = pre[i-1] + en[i].att;
        for (int i = 1; i <= n; i++)    cin >> en[i].loc;

        while(q--)
        {
            cin >> att >> loc >> tim;
            ll tar;
            for (int i = 1; i <= n; i++)
                if (en[i].loc - loc <= tim && en[i].att <= pre[i-1] + att)
                    tar = i;
            ans.push_back(pre[tar] + att);
        }
        for (auto k : ans)  cout << k << ' ';
        cout << '\n';
    }
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    cin >> c >> t;
    solveC();

    return 0;
}


/*
15 1
10 2
1 2 3 4 5 6 7 8 9 10
1 2 3 4 5 6 7 8 9 10
4 0 3
1 0 10

10
55
*/
