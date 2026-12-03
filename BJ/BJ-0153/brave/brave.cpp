#include <bits/stdc++.h>
#define ll long long
#define INF 400000000000000000ll

using namespace std;

struct quest
{
    ll b,y,r;
    int id;
};

int C,T;
int n,q;
ll a[500010];
ll x[500010];
ll ans[500010];
ll sum_a[500010];
quest Q[500010];

bool cmp(quest u, quest v)
{
    return u.b < v.b;
}

void solve_b()
{
    for(int i = 1; i <= n; i++)
        sum_a[i] = sum_a[i - 1] + a[i];

    for(int i = 1; i <= q; i++)
    {
        ll b,y,r;
        cin >> b >> y >> r;

        bool back = 0;
        bool face = 1;
        int R = lower_bound(x + 1, x + n + 1, y) - x;
        int L = R - 1;
        int nxt = R;

        while(r > 0)
        {
            r -= abs(x[nxt] - y);
            y = x[nxt];

            if(r < 0)
                break;

            if(b >= a[nxt])
            {
                b += a[nxt];
                if(face == 0)
                    L -= 1;
                else
                    R += 1;
                
                back = 0;
            }
            else
            {
                if(back)
                    break;

                back = 1;
                face = (face == 1 ? 0 : 1);
            }

            nxt = (face == 1 ? R : L);

            if(b >= 30)
            {
                if(face == 0)
                {
                    int pos = lower_bound(x + 1, x + n + 1, y - r) - x;
                    
                    if(pos <= L)
                        b += sum_a[L] - sum_a[pos - 1];
                    break;
                }
                
                if(face == 1)
                {
                    int pos = upper_bound(x + 1, x + n + 1, y + r) - (x + 1);

                    if(pos >= R)
                        b += sum_a[pos] - sum_a[R - 1];
                    break;
                }
            }
        }

        cout << b;
        if(i != q)
            cout << " ";
    }

    cout << "\n";
}

void solve_c()
{
    for(int i = 1; i <= n; i++)
        sum_a[i] = sum_a[i - 1] + a[i];

    for(int i = 1; i <= q; i++)
    {
        cin >> Q[i].b >> Q[i].y >> Q[i].r;
        Q[i].id = i;
    }

    sort(Q + 1, Q + q + 1, cmp);

    int farth = 1;
    for(int i = 1; i <= q; i++)
    {
        while(farth <= n && a[farth] - sum_a[farth - 1] <= Q[i].b)
            farth += 1;

        int pos = upper_bound(x + 1, x + n + 1, Q[i].y + Q[i].r) - (x + 1);
        pos = min(pos, farth - 1);

        ans[Q[i].id] = Q[i].b + sum_a[pos];
    }

    for(int i = 1; i <= q; i++)
    {
        cout << ans[i];
        if(i != q)
            cout << " ";
    }

    cout << "\n";
}

void solve()
{   
    for(int i = 1; i <= q; i++)
    {
        ll b,y,r;
        cin >> b >> y >> r;

        bool back = 0;
        bool face = 1;
        int R = lower_bound(x + 1, x + n + 1, y) - x;
        int L = R - 1;
        int nxt = R;

        while(r > 0)
        {
            r -= abs(x[nxt] - y);
            y = x[nxt];

            if(r < 0)
                break;

            if(b >= a[nxt])
            {
                b += a[nxt];
                if(face == 0)
                    L -= 1;
                else
                    R += 1;
                
                back = 0;
            }
            else
            {
                if(back)
                    break;

                back = 1;
                face = (face == 1 ? 0 : 1);
            }

            nxt = (face == 1 ? R : L);
        }

        cout << b;
        if(i != q)
            cout << " ";
    }

    cout << "\n";
}

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin >> C >> T;

    while(T--)
    {
        cin >> n >> q;

        for(int i = 1; i <= n; i++)
            cin >> a[i];

        for(int i = 1; i <= n; i++)
            cin >> x[i];

        x[0] = -INF;
        x[n + 1] = INF;

        if(C >= 10 && C <= 12)
            solve_b();
        else if(C >= 15 && C <= 17)
            solve_c();
        else
            solve();
    }

    return 0;
}