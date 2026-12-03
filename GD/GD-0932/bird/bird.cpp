#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e3 + 10, F = 20, P = 1e9 + 7;
array<int, F> a, b, c, zero;
set<array<int, F>> tag;
int l[F], r[F];
int n;
void check(){
    for(int i=1;i<=n;i++){
        if(b[i]){
            if(b[i]>i+1&&zero[b[i]-1]-zero[i]==0)
                return;
            if(i>b[i]+1&&zero[i-1]-zero[b[i]]==0)
                return;
        }
        if(!b[i])
            c[i]=a[i];
        else c[i]=b[i];
    }
    tag.insert(c);
}
void dfs(int x)
{
    if(x!=1)
        zero[x-1]=zero[x-2]+b[x-1];
    if(x>n){
        check();
        return;
    }
    b[x]=0;
    dfs(x+1);
    for(int i=1;i<=n;i++){
        b[x]=i;
        dfs(x+1);
    }
}
int pow(int x, int y)
{
    int ans = 1;
    while (y)
    {
        if (y & 1)
        {
            ans *= x, ans %= P;
        }
        x *= x, x %= P, y >>= 1;
    }
    return ans;
}
signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int sample, T;
    cin >> sample >> T;
    while (T--)
    {
        int p;
        cin >> n >> p;
        a.fill(0);
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        tag.clear();
        dfs(1);
        int ans = 0;
        for (auto&v : tag)
        {
            int sum = 0;
            for (int i = 1; i <= n; i++)
                sum += v[i];
            // cerr<<"DEBUG:";
            // for(int i=1;i<=n;i++)
            //     cerr<<v[i]<<' ';
            // cerr<<'\n';
            ans += pow(p, sum);
        }
        cout << ans << '\n';
    }

    return 0;
}