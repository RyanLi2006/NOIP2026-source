#include<map>
#include<cmath>
#include<vector>
#include<cstdio>
#include<iostream>
#include<algorithm>
#define int long long
using namespace std;

const int NN = 20;
const int N = 5e3 + 10;
const int MOD = 1e9 + 7;

int n,p;
int ans;
int a[N];
vector<int> aa;
map<vector<int>,bool> vis;

int qp(int a,int b)
{
    int ans = 1;
    while(b)
    {
        if(b & 1) ans = (ans * a) % MOD;
        a = (a * a) % MOD;
        b /= 2;
    }
    return ans;
}

void dfs(vector<int> a)
{
    vis[a] = 1;
    int s = 0;
    for(int i = 1; i <= n; i++)
        s += a[i];
    ans += qp(p,s);
    ans %= MOD;
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
            aa[j] = a[j];
        for(int l = i; l >= 1; l--)
        {
            for(int j = i + 1; j <= n; j++)
                aa[j] = a[j];
            aa[l] = i;
            for(int r = i; r <= n; r++)
            {
                aa[r] = i;
                for(int j = 1; j <= n; j++)
                    aa[j] = a[j];
                for(int j = l; j <= r; j++)
                    aa[j] = i;
                if(!vis[aa]) dfs(aa);
            }
        }
    }
}

void solve(int c)
{
    cin >> n >> p;
    if(c <= 2)
    {
        aa.clear();
        aa.push_back(0);
        for(int i = 1; i <= n; i++)
        {
            int x;
            cin >> x;
            aa.push_back(x);
        }
        ans = 0;
        vis.clear();
        dfs(aa);
        cout << ans << "\n";
    }
}

signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin >> c >> t;
    while(t--) solve(c);
    return 0;
}
