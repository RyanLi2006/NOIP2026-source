#include <bits/stdc++.h>
#define debug cout<<"kskbl"
using namespace std;
using ll = long long;

const int MAXN = 5e5 + 5;

struct MOSTER
{
    int k, x;
    bool ex;
    bool operator<(const MOSTER& o)
    {
        return x < o.x;
    }
}a[MAXN];

int id, t;
int n, q;
ll b, y;
ll r;
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin >> id >> t;

    while (t--)
    {
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i].k;
            a[i].ex = true;
        }
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i].x;
        }
        sort(a + 1, a + n + 1);

        /*for (int i = 1; i <= n; i++)
        {
            cout << a[i].k << " ";
        }
        cout << "\n";
        for (int i = 1; i <= n; i++)
        {
            cout << a[i].x << " ";
        }
        cout << "\n";*/
        while (q--)
        {
            cin >> b >> y >> r;
            //cout << b << " " << y << " " << r << "\n";
            for (int i = 1; i <= n; i++)
            {
                a[i].ex = true;
            }

            int flag;
            for (int i = 1; i < n; i++)
            {
                //cout << a[i].x << " " << y << " " << a[i + 1].x << "\n";
                if (y > a[i].x && y <= a[i + 1].x)
                {

                    flag = i + 1;
                    break;
                }
            }
            if (y <= a[1].x) flag = 1;
            if (y > a[n].x)
            {
                cout << b << " ";
                continue;
            }
            //cout << flag << "\n";

            bool way = true; //forward->true ;; backward->false;
            int past = y;
            while (true)
            {
                //debug;
                r -= abs(a[flag].x - past);
                //cout << flag << " ";
                //cout << r << "\n";
                if (r < 0 || flag > n || flag <= 0) break;
                if (a[flag].ex)
                {
                    if (a[flag].k <= b)
                    {
                        b += a[flag].k;
                        a[flag].ex = false;
                    }
                    else
                    {
                        way = !way;
                    }
                }
                past = a[flag].x;
                if (way) flag++;
                else flag--;

            }
            cout << b << " ";
        }
        cout << "\n";
    }

    return 0;
}
