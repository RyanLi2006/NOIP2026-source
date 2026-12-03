#include <bits/stdc++.h>

using namespace std;

typedef unsigned long long ull;
typedef long long ll;

ull c, t;

void challenge(ull n, vector<ull> a, vector<ll> x, ull braver_ap, ll braver_pos, ull r) {
    ull braver_relative_pos = lower_bound(x.begin(), x.end(), braver_pos) - x.begin();
    ll magic_pos;
    ull magic_ap;
    bool facing_at = true;
    while (r>0)
    {
        if (facing_at)
        {
            magic_pos = x[braver_relative_pos];
            magic_ap = a[braver_relative_pos];
        } else {
            magic_pos = x[braver_relative_pos-1];
            magic_ap = a[braver_relative_pos-1];
        }
        
        r -= magic_pos - braver_pos;
        braver_pos = magic_pos;
        if (braver_ap >= magic_ap)
        {
            braver_ap += magic_ap;
            a.erase(a.begin() + braver_relative_pos);
            x.erase(x.begin() + braver_relative_pos);
            if (!facing_at)
            {
                braver_relative_pos-=1;
            }
            
        } else {
            facing_at = !facing_at;
        }
    }
    if (r==0)
    {
        braver_pos = magic_pos;
        if (braver_ap >= magic_ap)
        {
            braver_ap += magic_ap;
        }
    }
    cout << braver_ap << ' ';
}

int main(int argc, char const *argv[])
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    while (t--)
    {
        ull n, q;
        vector<ull> a(n);
        vector<ll> x(n);
        cin >> n >> q;
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        for (int i = 0; i < n; i++)
        {
            cin >> x[i];
        }
        while (q--)
        {
            ull b, r;
            ll y;
            cin >> b >> y >> r;
            challenge(n, a, x, b, y, r);
        }
    }
    
    return 0;
}
