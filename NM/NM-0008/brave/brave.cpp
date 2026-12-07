#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

struct monster
{
    ll pos;
    ll attack;

    bool operator<(monster b) const
    {
        return pos < b.pos;
    }
};

bool cmp(monster a, monster b)
{
    return a.pos < b.pos;
}

ll my_abs(ll a)
{
    if (a < 0)
        return -1 * a;
    else
        return a;
}

bool check(vector<monster> &evil, ll next)
{
    if (next >= evil.size() || next <= 0)
        return false;
    else
        return true;
}

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    ll c = 0, T = 0;
    cin >> c >> T;

    while (T--)
    {
        ll n = 0, q = 0;
        cin >> n >> q;

        vector<monster> evil(n + 1);

        for (ll i = 1; i <= n; i++)
        {
            cin >> evil[i].attack;
        }
        for (ll i = 1; i <= n; i++)
        {
            cin >> evil[i].pos;
        }

        sort(evil.begin() + 1, evil.end(), cmp);

        vector<monster> a = evil;

        for (ll i = 1; i <= q; i++)
        {
            if (i != 1)
            {
                evil = a;
            }

            ll time = 0, ability = 0, pos = 0;
            cin >> ability >> pos >> time;

            monster x = {pos, 0};
            ll next = lower_bound(evil.begin() + 1, evil.end(), x) - evil.begin();

            if (!check(evil, next))
            {
                cout << ability << ' ';
                continue;
            }

            bool way = true;
            bool success = true;
            ll lock = 0;

            while (true)
            {
                if (my_abs(evil[next].pos - pos) <= time)
                {
                    time -= my_abs(evil[next].pos - pos);
                    pos = evil[next].pos;

                    if (ability >= evil[next].attack)
                    {
                        ability += evil[next].attack;
                        lock = 0;
                        success = true;

                        evil.erase(evil.begin() + next);

                        if (way == false)
                        {
                            next--;
                        }

                        if (!check(evil, next))
                        {
                            cout << ability << ' ';
                            break;
                        }
                        // next++;
                    }
                    else
                    {
                        success = false;
                        if (success == false)
                            lock++;
                        if (lock > 2)
                        {
                            cout << ability << ' ';
                            break;
                        }

                        if (way)
                        {
                            next--;
                            way = !way;
                        }
                        else
                        {
                            next++;
                            way = !way;
                        }

                        if (!check(evil, next))
                        {
                            cout << ability << ' ';
                            break;
                        }
                    }
                }
                else
                {
                    cout << ability << ' ';
                    break;
                }
            }
        }

        cout << '\n';
    }

    return 0;
}