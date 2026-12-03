#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5e5+20;
const int INF=LLONG_MAX/3;
int mx;
struct pts
{
    int x,a;
    bool operator<(const pts &other) const
    {
        return x < other.x;
    }
}a[N];
struct query
{
    int b,y,r;
}b[N];
int n,q;
int pre[N];
set<pts> ST,tmp;
vector<int> t;
void rec()
{
    for (auto i:tmp)
        ST.insert(i);
    tmp.clear();
}
void query(int b,int y,int r)
{
    rec();
    int time = 0;
    pts cur = {y,b};
    bool flag = 1;
    int cnt = 0;
    // if (cur.a > mx)
    // {
    //     cout << pre[t.size()+1] - pre[y-1] << " ";
    //     return;
    // }
    while (true)
    {
        if (cnt == 2)
            break;
        auto it = ST.lower_bound(cur);
        if (it == ST.end())
            break;
        if (!flag)
        {
            if (it == ST.begin())
                break;
            it--;
        }
        if (flag && (it -> x) == cur.x)
        {
            if (it == ST.end())
                break;
            it++;
        }
        int nxt = it -> x;
        time += abs(t[nxt]-t[cur.x]);
        cur.x = nxt;
        if (time > r)
            break;
        if (cur.a >= (it -> a))
        {
            cnt = 0;
            cur.a += (it -> a);
            tmp.insert({it->x,it->a});
            ST.erase(it);
        }
        else
        {
            cnt++;
            flag = !flag;
        }
    }
    cout << cur.a << " ";
}
void solve()
{
    t.clear();
    ST.clear();
    tmp.clear();
    mx = -INF;
    cin >> n >> q;
    for (int i=1;i<=n;i++)
        cin >> a[i].a,
        mx = max(mx,a[i].a);
    for (int i=1;i<=n;i++)
        cin >> a[i].x;
    sort(a+1,a+n+1);
    for (int i=1;i<=q;i++)
        cin >> b[i].b >> b[i].y >> b[i].r;
    for (int i=1;i<=n;i++)
        t.push_back(a[i].x);
    for (int i=1;i<=q;i++)
        t.push_back(b[i].y);
    sort(t.begin(),t.end());
    t.erase(unique(t.begin(),t.end()),t.end());
    for (int i=1;i<=n;i++)
        a[i].x = lower_bound(t.begin(),t.end(),a[i].x)-t.begin();
    for (int i=1;i<=q;i++)
        b[i].y = lower_bound(t.begin(),t.end(),b[i].y)-t.begin();
    for (int i=1;i<=n;i++)
        ST.insert(a[i]);
    for (int i=1;i<=n;i++)
        pre[a[i].x] = a[i].a;
    for (int i=1;i<=t.size()+1;i++)
        pre[i] = pre[i-1] + pre[i];
    for (int i=1;i<=q;i++)
        query(b[i].b,b[i].y,b[i].r);
    cout << endl;
    return;
}
signed main()
{
    cin.tie(0);
    cout.tie(0);
    ios::sync_with_stdio(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin >> c >> T;
    while (T--)
        solve();
    return 0;
}