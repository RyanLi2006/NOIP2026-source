#include <bits/stdc++.h>
#define int long long
#define L(i, a, b) for(int i = a;i <= b;i ++ )
using namespace std;

template<typename T>
T read(T x){
    T opt = 1, sum = 0;char ch = getchar();while(!isdigit(ch)) opt = (ch == '-') ? -1 : 1, ch = getchar();while( isdigit(ch)) sum = (sum << 1) + (sum << 3) + (ch ^ 48), ch = getchar();return opt * sum;
}
#define read read(0)
const int N = 1e5 + 5, MOD = 1e9 + 7;
int a[N];
map<vector<int>, int> mp, vis;
int pw[N], ans, _;
void dfs(vector<int> nw){
    if(vis[nw]) return ;
    vis[nw] = 1;
    if(!mp[nw]){
        int res = 0;
        for(auto i : nw) res += i;
        ans += pw[res], ans %= MOD;
    }
    L(i, 0, nw.size() - 1){
        L(l, 0, i){
            L(r, i, nw.size() - 1){
                vector<int> chan;
                L(k, 0, nw.size() - 1){
                    if(l <= k && k <= r) chan.push_back(i + 1);
                    else chan.push_back(nw[k]);
                }
                // if(chan[1] == 0) cout << i << ' ';
                dfs(chan);
            }
        }
    }
}
void work()
{
    mp.clear(), vis.clear();
    int n, p;
    cin >> n >> p;
    vector<int> nww;
    int res1 = 0;
    L(i, 1, n) cin >> a[i], nww.push_back(a[i]), res1 += a[i];
    ans = 0;
    mp[nww] = 1;
    pw[0] = 1;
    L(i, 1, n * n) pw[i] = pw[i - 1] * p, pw[i] %= MOD;
    ans += pw[res1], ans %= MOD;
    dfs(nww);
    cout << ans << endl;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int NOIP, T;
    cin >> NOIP >> T;
    while(T -- ) work();
    return 0;
}