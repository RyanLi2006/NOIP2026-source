#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll maxn = 6e5 + 10;
ll n, q;
ll a[maxn], x[maxn];
ll att, pos, tim;
ll get_id(ll p)
{
    ll l = 0, r = n + 1;
    while(l + 1 < r)
    {
        // cout << l << " " << r << "\n";
        ll mid = (l + r) / 2;
        if(x[mid] <= p)l = mid;
        else r = mid;
    }
    return r;
}
// ll __cnt;
ll work()
{
    ll l, r, pre, nxt, dis;
    bool flag = 1;//1 = right,0 = left;
    cin >> att >> pos >> tim;
    ll id = get_id(pos);
    r = id, l = id - 1, pre = pos;
    // __cnt=0;
    while(tim >= 0)
    {
        // cout << "n=" << n << " q=" << q << " pre=" << pre << " tim=" << tim << " l=" << l << " r=" << r << " flag=" << flag << " \n";
        if(r == n + 1 && flag == 1)break;
        if(l == 0 && flag == 0)break;
        if(flag)
        {
            nxt = r;
            if(nxt == n + 1)break;
            dis = x[nxt] - pre;
            if(dis > tim)break;
            tim -= dis;
            if(att >= a[nxt])
            {
                att += a[nxt];
                r ++;
            }
            else flag = 0;
            pre = x[nxt];
        }
        else 
        {
            nxt = l;
            if(nxt == 0)break;
            dis = pre - x[nxt];
            if(dis > tim)break;
            tim -= dis;
            if(att >= a[nxt])
            {
                att += a[nxt];
                l --;
            }
            else flag = 1;
            pre = x[nxt];            
        }
        if(a[l] > att && att < a[r])break;
    }
    return att;
}
void solve()
{
    cin >> n >> q;
    for(ll i = 1;i <= n;i ++)
    {
        cin >> a[i];
    }
    for(ll i = 1;i <= n;i ++)
    {
        cin >> x[i];
    }
    while(q--)
    {
        cout << work() << " ";
    }
    cout << "\n";
    return;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0);
    ll _;
    cin >> _ >> _;
    while(_ --)
    {
        solve();
    }
    return 0;
}
/*
cd /home/noilinux/HN-0087/brave/ && ulimit -s 102400 && g++ brave.cpp -std=c++14 -O2 -Wall -o brave && time ./brave && size ./brave && diff brave.out brave6.ans -Bb
*/