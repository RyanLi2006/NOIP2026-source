#include <bits/stdc++.h>
using namespace std;
#define int long long

const int NR = 5e5 + 5;
int n, q, c;
int x[NR], a[NR], s[NR];
int y[NR], b[NR], r[NR];
int lst[NR], nxt[NR];
bool vis[NR];
int ans;
bool flag = 0;

void init()
{
    fill(lst, lst+n+1, 0);
    fill(nxt, nxt+n+1, 0);
    fill(x, x+n+1, 0);
    fill(y, y+n+1, 0);
    fill(a, a+n+1, 0);
    fill(b, b+n+1, 0);
    fill(s, s+n+1, 0);
    fill(r, r+n+1, 0);
}

void del(int pos){
    int r = nxt[pos], l = lst[pos];
    lst[r] = l;
    nxt[l] = r;
}

void work(int i, int r, int dir)
{

    //if(flag)
    //{
        //cout << i << ' ' << r << ' ' << ans << '\n';
    //}
    if(ans < a[i]) dir = -dir;
    else ans += a[i], del(i);
    int j;
    if(dir == 1) j = nxt[i];
    else j = lst[i];

    if(j == n+1 || j == 0  || r < abs(x[j] - x[i])) return ;
    if(ans < a[j] && vis[j] == 1) return ;
    vis[i] = 1;

    work(j, r - abs(x[i] - x[j]), dir);

}

void brute()
{
    for(int i = 1; i <= q; i ++){
        if(i == 4) flag = 1;
        int pos = lower_bound(x+1, x+n+1, y[i]) - x;
        r[i] -= (x[pos] - y[i]);
        if(pos == n+1 || r[i] < 0){
            cout << b[i] << ' ';
            continue;
        }
        for(int j = 1; j <= n; j ++) lst[j] = j-1, nxt[j] = j+1, vis[j] = 0;
        ans = b[i];
        work(pos, r[i], 1);
        cout << ans << ' ';
        flag = 0;
    }
    cout << '\n';
}

int d[NR];

void SubtaskC()
{
    for(int i = 1; i <= q; i ++){
        int lim1 = upper_bound(x+1, x+n+1, y[i]+r[i]) - x - 1;
        int lim2 = upper_bound(d+1, d+n+1, b[i]) - d - 1;
        int lim = min(lim1, lim2);
        //cout << lim1 << ' ' << lim2 << '\n';
        cout << s[lim] + b[i] << ' ';
    }
    cout << '\n';
}

void solve()
{
    init();
    cin >> n >> q;
    for(int i = 1; i <= n; i ++){
        cin >> a[i];
        s[i] = s[i-1] + a[i];
        d[i] = a[i] - s[i-1];
        d[i] = max(d[i], d[i-1]);
    }
    for(int i = 1; i <= n; i ++) cin >> x[i];
    for(int i = 1; i <= q; i ++){
        cin >> b[i] >> y[i] >> r[i];
    }
    if(c <= 9) brute();
    if(c >= 15 && c <= 17){
        SubtaskC();
    }


}

signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int T;
    cin >> c >> T;
    while(T --){
        solve();
    }
    return 0;
}
//diff -w -s -B brave.out brave3.ans
