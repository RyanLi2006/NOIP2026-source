#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn = 5e5 + 5;
int c,t;
//----------
int n;
ll a[maxn],x[maxn];
void solve_C()
{
    int q;
    cin >> n >> q;
    vector<ll> sum(n + 1,0);
    for(int i = 1;i <= n;i++) cin >> a[i];
    for(int i = 1;i <= n;i++) sum[i] = sum[i - 1] + a[i];
    for(int i = 1;i <= n;i++) cin >> x[i];
    vector<ll> need(n + 1,1e18);
    need[0] = 0;
    need[1] = a[1];
    for(int i = 2;i <= n;i++) need[i] = max(need[i - 1],a[i] - sum[i - 1]);
    while(q--)
    {
        ll b,r, y;
        cin >> b >> y >> r;
        int lst = upper_bound(need.begin() + 1,need.end(),b) - need.begin() - 1;
        if(lst == 0)
        {
            cout << b << " ";
            continue;
        }
        if((x[lst] - y) > r) lst = upper_bound(x + 1, x + n + 1,r + y) - x - 1;
        if(lst == 0)
        {
            cout << b << " ";
            continue;
        }
        cout << b + sum[lst] << ' ';
    }
    cout << '\n';
}
void solve_2000()
{
    int q;
    cin >> n >> q;
    for(int i = 1;i <= n;i++) cin >> a[i];
    for(int i = 1;i <= n;i++) cin >> x[i];
    // vector<vector<ll> > need(n + 1,vector<ll> (n + 1,0));
    // for(int i = 1;i <= n;i++)
    // {
    //     vector<ll> sum(n + 1,0);
    //     for(int j = i;j <= n;j++) sum[j] = sum[j - 1] + a[j];
    //     need[i][i - 1] = 0;
    //     need[i][i] = a[i];
    //     for(int j = i + 1;j <= n;j++) need[i][j] = max(need[i][j - 1],a[j] - sum[j - 1]);
    // }
    // vector<ll> sum(n + 1,0);
    // for(int i = 1;i <= n;i++) sum[i] = sum[i - 1] + a[i];
    while(q--)
    {
        ll b,tim,y;
        cin >> b >> y >> tim;
        int start = upper_bound(x + 1, x + n + 1, y) - x;
        int l = start - 1,r = start;
        tim -= (x[start] - y);
        if(r == n + 1) 
        {
            cout << b << ' ';
            continue;
        }
        else if(l == 0)
        {
            while(r <= n && a[r] <= b && tim >= 0) 
            {
                if(r < n) tim -= (x[r + 1] - x[r]);
                else tim = -1;
                b += a[r];
                r++;
            }
            cout << b << ' ';
            continue;
        }
        if(tim < 0)
        {
            cout << b << ' ';
            continue;
        }
        bool d = 1;//1+fangxiang,0-fangxiang
        ll ans = b;
        for(int ppp = 1;ppp <= 2 && tim >= 0 && l >= 1 && r <= n;ppp++)
        {
            if(ppp == 2) tim -= (x[r] - x[l]);
            if(tim < 0) break;
            if(d)
            {
                while(r <= n && a[r] <= ans && tim >= 0) 
                {
                    if(r < n) tim -= (x[r + 1] - x[r]);
                    else tim = -1;
                    ans += a[r];
                    r++;
                }
            }
            else 
            {
                while(l >= 1 && a[l] <= ans && tim >= 0) 
                {
                    if(l > 1) tim -= (x[l] - x[l - 1]);
                    else tim = -1;
                    ans += a[l];
                    l--;
                }
            }
            // if(ppp == 2) cout << tim << '\n';
            d ^= 1;
        }
        // cout << ans << ' ';
        while(tim >= 0 && l >= 1 && r <= n)
        {
            tim -= (x[r] - x[l]);
            if(tim < 0) break;
            if(d)
            {
                if(a[r] > ans) break;
                while(r <= n && a[r] <= ans && tim >= 0) 
                {
                    if(r < n) tim -= (x[r + 1] - x[r]);
                    else tim = -1;
                    ans += a[r];
                    r++;
                }
            }
            else 
            {
                if(a[l] > ans) break;
                while(l >= 1 && a[l] <= ans && tim >= 0) 
                {
                    if(l > 1) tim -= (x[l] - x[l - 1]);
                    else tim = -1;
                    ans += a[l];
                    l--;
                }
            }
            d ^= 1;
        }
        cout << ans << ' ';
    }
    cout << '\n';
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> c >> t;
    if(15 <= c && c <= 17)
    {
        while(t--) solve_C();
        return 0;
    }
    while(t--) solve_2000();
    return 0;
}
/*
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2
*/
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
*/