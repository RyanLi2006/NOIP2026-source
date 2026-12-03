#include <iostream>
#include <cstring>
#include <cmath>
#include <algorithm>
#define int long long

using namespace std;
const int N = 500005;
int c, t, n, q, b, y, r, vis, num, enemy;
bool flag;

struct monster
{
    int damage, x;
}a[N];

bool mycmp(monster m1, monster m2)
{
    return m1.x < m2.x;
}

int sch1(int l, int r, int k)
{
    if(l >= r) return r;
    if(r - l == 1)
    {
        if(a[r].x <= k) return r;
        else return l;
    }
    int mid = (l + r) / 2;
    if(k <= a[mid].x) return sch1(l, mid, k);
    if(k > a[mid].x) return sch1(mid, r, k);
}

int sch2(int l, int r, int k)
{
    if(l >= r) return r;
    if(r - l == 1)
    {
        if(a[l].x >= k) return l;
        else return r;
    }
    int mid = (l + r) / 2;
    if(k <= a[mid].x) return sch2(l, mid, k);
    if(k > a[mid].x) return sch2(mid, r, k);
}



void challenge()
{
    cin >> b >> y >> r;
    if(y > a[n].x)
    {
        cout << b << " ";
        return ;
    }
    if(y < a[1].x)
    {
        for (int i = 1; i <= n; i ++)
        {
            r -=(a[i].x - y);
            y = a[i].x;
            if(r >= 0 && b >= a[i].damage)
            {
                b += a[i].damage;
            }
            else
            {
                cout << b << " ";
                return ;
            }
        }
        cout << b << " ";
        return ;
    }
    vis = 1; num = n;
    int p1 = sch1(1, n, y);
    int p2 = sch2(1, n, y);
    while(r > 0 && (b >= a[p1].damage || b >= a[p2].damage) && num > 0)
    {
        if(p1 < 1 || p2 > n)
        {
            cout << b << " ";
            return ;
        }
        if(vis == 1)
        {
            enemy = p2;
            r -= (a[p2].x - y);
            y = a[p2].x;
            flag = 1;
        }
        else
        {
            enemy = p1;
            r -= (y - a[p1].x);
            y = a[p1].x;
            flag = 0;
        }
        if(r >= 0)
        {
            if(b >= a[enemy].damage)
            {
                b += a[enemy].damage;
                num --;
                if(flag) p2 ++;
                else p1 --;
            }
            else
            {
                vis *= -1;
            }
        }
    }
    cout << b << " ";
}



void work()
{
    cin >> n >> q;
    b = y = r = enemy = 0;
    vis = 1;
    num = n;
    for (int i = 0; i <= n; i ++)
    {
        a[i].damage = 0;
        a[i].x = 0;
    }
    for (int i = 1; i <= n; i ++)
        cin >> a[i].damage;
    for (int i = 1; i <= n; i ++)
        cin >> a[i].x;
    sort(a + 1, a + n + 1, mycmp);
    while(q --)
    {
        challenge();
    }
    cout << endl;
    return ;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    while(t --)
    {
        work();
    }
	return 0;
}
