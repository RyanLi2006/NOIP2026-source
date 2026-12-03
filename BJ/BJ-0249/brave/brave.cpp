#include <bits/stdc++.h>
#define fi first
#define se second
#define int long long
#define CHECK if(rest < 0){return b;}
using namespace std;

const int NR = 5e5 + 5;
int n;
int a[NR], p[NR];   // 坐标和攻击力
int s[NR];
inline int sum(int l, int r){return (r >= l) ? (s[r] - s[l-1]) : 0;}
int rmax(int i, int k, int t)  // 当前在怪物i处（怪物i已经被杀死），攻击力为k，还剩下t秒，向右能走到的最远怪物的坐标
{
    int l = i, r = n, ans = -1;
    for(int mid = i; mid <= n; mid++)
    {
        bool ck = ((k + sum(i+1, mid-1)) >= a[mid]) && (p[mid] - p[i] <= t);
        if(!ck) return mid-1;
    }
    return n;
}
int lmax(int i, int k, int t)  // 当前在怪物i处（怪物i已经被杀死），，还剩下t秒，攻击力为k，向左能走到的最远怪物的坐标
{
    int l = i, r = n, ans = -1;
    for(int mid = i; mid <= n; mid++)
    {
        bool ck = ((k + sum(mid+1, i-1)) >= a[mid]) && (p[i] - p[mid] <= t);
        if(!ck) return mid+1;
    }
    return 1;
}
int nr[NR];
int solve7(int b, int y, int rest)
{

    int l = 1, r = n, ans1 = 0;
    while(l <= r)
    {
        int mid = l + r >> 1;
        if(b >= nr[mid]) l = mid+1, ans1 = mid;
        else r = mid-1;
    }
    l = 1, r = n;
    int ans2 = 0;
    while(l <= r)
    {
        int mid = l + r >> 1;
        if(p[mid] <= y + rest) l = mid+1, ans2 = mid;
        else r = mid-1;
    }
   return b + sum(1, min(ans1, ans2));
}
int solve()
{
    // 攻击力，初始坐标，挑战时长
    int b, y, rest;
    cin >> b >> y >> rest;
//printf("\n#\t\tb = %lld, y = %lld, rest = %lld\n", b, y, rest);
    if(y < p[1]) return solve7(b, y, rest);
    bool L = false, R = false;
    p[0] = -LONG_MAX, p[n+1] = LONG_MAX;
    int r = upper_bound(p + 0, p + n + 2, y) - p;
    int l = r-1;   // 还活着的最左边的怪物
    int pos;
//cout << p[l] << "<=" << y << "<=" << p[r] << endl;
//printf("l = %lld, r = %lld\n", l, r);

    // 手动处理第一次向右的
    pos = r;
    rest -= p[r] - y;
    CHECK
    if(b >= a[pos])
    {
        b += a[pos];
        int rm = rmax(pos, b, rest);
//cout << rm << endl;
        if(rm >= pos)  // 可以继续往前走
            b += sum(pos+1, rm), rest -= p[rm+1] - p[pos], pos = rm+1, r = rm+1;
    }
    CHECK
    if(r == n) return b;
//printf("go right: b = %lld, rest = %lld, pos = %lld, (%lld, %lld)\n", b, rest, pos, l, r);

    while(true)
    {
        bool fl = false;
        if(!L)
        {
            rest -= p[pos] - p[l];
            CHECK
            if(b >= a[l])
            {
                pos = l;
                b += a[pos];
                int lm = lmax(pos, b, rest);
//cout << lm << endl;
                if(lm < pos)
                    b += sum(lm, pos-1), rest -= p[pos] - p[lm-1], l = lm-1, pos = lm-1, fl = true;
                else break;
            }
            if(l == 1) break;
            CHECK
        }
//printf("go left: b = %lld, rest = %lld, pos = %lld, (%lld, %lld)\n", b, rest, pos, l, r);
        if(!R)
        {
            rest -= p[r] - p[pos];
            CHECK
            if(b >= a[r])
            {
                pos = r;
                b += a[pos];
                int rm = rmax(pos, b, rest);
//cout << rm << endl;
                if(rm > pos)
                    b += sum(pos+1, rm), rest -= p[rm+1] - p[pos], r = rm+1, pos = rm+1, fl = true;
                else break;
            }
            if(r == n) break;
            CHECK
        }
//printf("go right: b = %lld, rest = %lld, pos = %lld, (%lld, %lld)\n", b, rest, pos, l, r);

        if(!fl) break;  // 不能继续走了
    }
    return b;
}

signed main()
{
    //freopen("/home/noip/down/brave/brave7.in", "r", stdin);
    //freopen("/home/noip/down/brave/brave7.out", "w", stdout);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    int c, _;
    cin >> c >> _;
    while(_--)
    {
//printf("text %d\n", _);
        int q;
        cin >> n >> q;
        for(int i = 0; i <= n+1; i++) s[i] = 0;
        for(int i = 1; i <= n; i++) cin >> a[i];
        for(int i = 1; i <= n; i++) cin >> p[i];
        s[0] = 0;
        for(int i = 1; i <= n; i++)
        {
            s[i] = s[i-1] + a[i];
            nr[i] = max(nr[i-1], a[i] - s[i-1]);
            //cout << nr[i] << " ";
        }
        //cout << endl;
/*
printf("---------------------------\n");
printf("n = %lld\n", n);
printf("p[] = ");for(int i = 1; i <= n; i++) cout << p[i] << " "; cout << endl;
printf("a[] = ");for(int i = 1; i <= n; i++) cout << a[i] << " "; cout << endl;
*/      {while(q--) cout << solve() << " "; cout << endl;}
    }
    //cout << "end" << endl;
    return 0;
}
