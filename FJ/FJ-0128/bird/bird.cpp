#include<iostream>
#include<set>

#define int long long

using namespace std;

const int M = 20,N = 7e3 + 5,
mod = 1e9 + 7;
int f[M][N];
int n,p,a[M];
int h,b[M],b1[M];
set<int> s;
void add1(int &a,int b)
{
    a += b;
    if(a >= mod) a -= mod;
}

int qp(int a,int k)
{
    int res = 1;
    while(k)
    {
        if(k & 1) res = 1ll * res * a % mod;
        a = 1ll * a * a % mod;
        k >>= 1;
    }
    return res;
}

// void work()
// {
//     int res = 0;
//     for(int i = 1; i <= n; i++)
//         res = (res * 10) + b[i];
//     s.insert(res);
// }

void dfs(int res)
{
    s.insert(res);
    // work();
    int res1 = res; h = n;
    while(res1) b[h--] = res1 % 10,res1 /= 10;
    while(h) b[h--] = 0;

    for(int i = 1; i <= n; i++)
    {
        for(int l = 1; i <= n; i++)
            for(int r = i; r <= n; r++)
            {
                for(int j = l; j <= r; j++) b[j] = i;
                int res2 = 0;
                for(int i = 1; i <= n; i++)
                    res2 = (res2 * 10) + b[i];
                if(!s.count(res2)) dfs(res2);
                // for(int j = 1; j <= n; j++) b[j] = b1[j]; 
            }
    }
}

void solve()
{
    cin >> n >> p;
    for(int i = 1; i <= n; i++) cin >> a[i];
    s.clear();
    int res = 0;
    for(int i = 1; i <= n; i++) res = res * 10 + a[i];
    dfs(res);

    int ans = 0;
    for(auto i : s)
    {
        int sum = 0,it = i;
        while(it) sum += it % 10,it /= 10;
        add1(ans,qp(p,sum));
    }
    cout << ans << "\n";
}

signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    int c,T; cin >> c >> T;
    while(T--) solve();
}