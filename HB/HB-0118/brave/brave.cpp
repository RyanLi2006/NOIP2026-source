#include <bits/stdc++.h>
// #include <dragonpro.h>
typedef long long ll;
typedef __int128_t i128;
#define pr pair<int,int>;
using namespace std;
static constexpr int MAXN = 5e5 + 10;
int n , q , pos[MAXN] , a[MAXN];
ll dist[MAXN] , atk[MAXN];
// nxt : if pass this , you'll be at least to
// prev : same as nxt , but from back to front
int nxt[MAXN] , pre[MAXN]; // of index
inline int run(int idx , int start)
{
    // returning get to but cannot reach
    ll cur = start;
    if(cur < a[idx]) return idx;
    else cur += a[idx];
    // cout << cur << endl;
    // cout << idx << " " << nxt[idx + 1] << endl;
    for(int i = idx + 1 ; i <= n ; )
    {
        // cout << "i is " << i << " ";
        // cout << "while cur is " << cur << endl;
        if(cur >= a[i])
        {
            cur += atk[nxt[i] - 1] - atk[i - 1];
            i = nxt[i];
            if(i == n + 1) return n + 1;
        }
        else return i;
    } return -1;
}
inline int inv_run(int idx , int start)
{
    ll cur = start;
    if(cur < a[idx]) return idx;
    else cur += a[idx];
    // cout << cur << endl;
    // cout << idx << " " << nxt[idx + 1] << endl;
    for(int i = idx - 1 ; i ; )
    {
        // cout << "i is " << i << " ";
        // cout << "while cur is " << cur << endl;
        if(cur >= a[i])
        {
            cur += atk[i] - atk[pre[i]];
            i = pre[i];
            if(i == 0) return 0; 
        }
        else return i;
    } return -1;
}
inline void init()
{
    for(int i = 1 ; i <= n ; i ++)
        atk[i] = atk[i - 1] + a[i];
    // for(int i = 1 ; i <= n ; i ++)
    //     cout << atk[i] << " "; cout << endl;
    // cout << "done atk" << endl;
    
    nxt[n] = n + 1 , pre[1] = 0;
    for(int i = n - 1 ; i ; i --)
        nxt[i] = run(i , a[i]);
    // for(int i = 1 ; i <= n ; i ++)
    //     cout << nxt[i] << " "; cout << endl;
    // cout << "done nxt" << endl;

    for(int i = 2 ; i <= n ; i ++)
        pre[i] = inv_run(i , a[i]);    
    // for(int i = 1 ; i <= n ; i ++)
    //     cout << pre[i] << " "; cout << endl;
    // cout << "done pre" << endl;

    // cout << "done init" << endl;
    return;
}
inline int dis(int u , int v)
{
    if(u > v) swap(u , v);
    v = min(v , n) , u = max(u , 1);
    return dist[v] - dist[u - 1];
}
inline int find_position(int position)
{
    int res = -1 , low = 1 , high = n;
    while(low <= high)
    {
        int mid = (low + high) >> 1;
        if(pos[mid] >= position)
            res = mid , high = mid - 1;
        else low = mid + 1;
    } return res;
}
inline int simulate(ll start , int &now , bool dir)
{
    ll cur = start;
    if(cur < a[now]) return start;
    else cur += a[(dir ? now ++ : now --)];
    for( ; (dir ? now <= n : now >= 1) ; )
    {
        if(cur >= a[now])
        {
            cur += (dir ? 
                atk[nxt[now] - 1] - atk[now - 1]
                 : atk[now] - atk[pre[now]]
            );
            now = (dir ? nxt[now] : pre[now]);
            if(now == (dir ? n + 1 : 0)) return cur;
        }
        else return cur;
    } return cur;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr) , cout.tie(nullptr);
    int testcase , T;
    cin >> testcase >> T;
    while(T --)
    {
        // reading
        cin >> n >> q;
        for(int i = 1 ; i <= n ; i ++)
            cin >> a[i];
        init();
        for(int i = 1 ; i <= n ; i ++)
            cin >> pos[i];
        for(int i = 1 ; i <= n ; i ++)
            dist[i] = pos[i] - pos[1];
        // cout << "dist : ";
        // for(int i = 1 ; i <= n ; i ++)
        //     cout << dist[i] << " "; cout << endl;
        while(q --)
        {
            ll start , ps , timer;
            cin >> start >> ps >> timer;
            ll ans = start;
            // finding position
            int strt_pos = find_position(ps);
            if(strt_pos == -1)
            {
                // cout << "no available monster" << endl;
                // cout << "case 0 break ";
                cout << ans << " "; continue;
            }
            // cout << "starting with monster : " << strt_pos << endl;
            timer -= pos[strt_pos] - ps;
            // cout << timer << " after delay" << endl;
            int l = strt_pos - 1 , r = strt_pos;
            int last_l = 0 , last_r = 0;
            bool dir = true; // dir : true for right
            // if(timer < 0)
            // {cout << "no time at all ";}
            while(timer >= 0)
            {
                // cout << "l : " << l << " r : " << r << endl;
                // cout << "timer : " << timer << " --> ";
                int last = (dir ? r : l) , tmp = last;
                timer -= (l == strt_pos - 1 ? 0 : dis(l , r));
                // cout << timer << " after delay" << endl;
                if(timer < 0)
                {
                    // cout << "case 1 break ";
                    break;
                }
                int res = simulate(ans , last , dir);
                // cout << "after simulating , ";
                // cout << "l : " << l << " r : " << r << endl;
                // cout << "result is : " << res << endl;
                // cout << "increaseing distance : ";
                // cout << dis(last , tmp) << endl;
                // cout << last << " " << tmp << endl;
                if(timer <= dis(last , tmp))
                {
                    // cout << "not enough time , ans = " << ans << endl;
                    int newpos = find_position((dir ? 
                    pos[tmp] + timer : pos[tmp] - timer));
                    // cout << "last monster might be " << newpos << endl;
                    ans += (dir ? 
                        atk[newpos - 1] - atk[tmp - 1]
                        : atk[tmp] - atk[newpos - 1]
                    );
                    if(dis(newpos , tmp) == timer && dir)
                        ans += a[newpos];
                    // cout << "case 2 break ";
                    break;
                }
                else ans = res;
                if(l == last_l && r == last_r)
                {
                    // cout << "case 3 break ";
                    // cout << "too many requests" << endl;
                    break;
                }
                last_l = l , last_r = r;
                (dir ? r = last : l = last);
                dir = !dir , timer -= dis(last , tmp);
                if(l < 1 || r > n)
                {
                    // cout << "case 4 break ";
                    break;
                }
            }
            cout << ans << " ";
        }
        cout << endl;
    }
    return 0;
}
// dragonpro-presents