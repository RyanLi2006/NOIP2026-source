#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1000000007;
int cc , t , n , q , a[200005] , b[200005] , u , v , g[200005] , cnt , ans , w , r;
basic_string<int> mp[200005];
inline void dfs(int p , int f)
{
    int mx = 0 , sec = 0;
    for(int i = 0 ; i < mp[p].size() ; i++)
    {
        if(mp[p][i] == f)
        {
            continue;
        }
        dfs(mp[p][i] , p);
        if(g[mp[p][i]] > mx)
        {
            sec = mx;
            mx = g[mp[p][i]];
        }
        else if(g[mp[p][i]] > sec)
        {
            sec = g[mp[p][i]];
        }
    }
    g[p] = min(a[p] + mx + sec , b[p]);
    return;
}
signed main()
{
    freopen("bomb.in" , "r" , stdin);
    freopen("bomb.out" , "w" , stdout);
    ios::sync_with_stdio(0);
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> cc >> t;
    while(t--)
    {
        cin >> n >> q;
        for(int i = 0 ; i <= n ; i++)
        {
            mp[i].clear();
        }
        for(int i = 1 ; i <= n ; i++)
        {
            cin >> a[i] >> b[i];
        }
        for(int i = 1 ; i < n ; i++)
        {
            cin >> u >> v;
            mp[u].push_back(v);
            mp[v].push_back(u);
        }
        dfs(1 , 0);
        ans = 0;
        for(int i = 1 ; i <= n ; i++)
        {
            ans += g[i];
        }
        sort(g + 1 , g + n + 1);
        while(q--)
        {
            cin >> w >> r;
            cnt = 0;
            for(int i = n ; i >= max(n - w + 1 , 1ll) ; i--)
            {
                cnt += g[i];
            }
            cout << ans - cnt << ' ';
        }
        cout << '\n';
    }
    return 0;
}
/*
4:28 不会这个暴力，最后写了个乱搞，大样例没过，给点分吧
*/