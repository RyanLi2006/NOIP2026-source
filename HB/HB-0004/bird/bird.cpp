#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5010,mod = 1e9+7;

int n,p;
int a[N],b[N];
ll ans=0;

ll qpow(ll a,int b)
{
    ll ret=1;
    while(b)
    {
        if(b&1) ret = ret*a % mod;
        a = a*a % mod;
        b >>= 1;
    }
    return ret;
}

bool vis[N];
bool f[N][N];
bool f1[N];

void chk()
{
    for(int l=1;l<=n;l++)
    {
        for(int r=l;r<=n;r++)
        {
            int id=b[l];
            f[l][r] = 1;
            for(int i=l+1;i<=r;i++) if(b[i] != id) f[l][r] = 0;
            if(id < l || id > r) f[l][r] = 0;
            // if(f[l][r]) cerr << l << ',' << r << "QAQ!\n";
        }
    }
    for(int len=3;len<=n;len++)
    {
        for(int l=1;l+len-1<=n;l++)
        {
            for(int r=l+1;r<=n;r++)
            {
                for(int l1=l;l1<=r;l1++)
                {
                    for(int r1=l1;r1<=r;r1++)
                    {
                        if(l1==l && r1==r) continue;
                        if(!f[l1][r1]) continue;
                        int id=0;
                        if(l != l1) id=b[l];
                        else id = b[r];
                        bool fl=1;
                        for(int i=l;i<l1;i++) if(b[i] != id) fl=0;
                        for(int i=r1+1;i<=r;i++) if(b[i] != id) fl=0;
                        if(fl && id >= l && id <= r) f[l][r] |= 1;
                    }
                }
            }
        }
    }
    f1[0] = 1;
    for(int i=1;i<=n;i++)
    {
        f1[i] = 0;
        if(b[i] == a[i]) f1[i] |= f1[i-1];
        for(int j=0;j<i;j++)
        {
            f1[i] |= f1[j] && f[j+1][i];
        }
    }
    if(!f1[n]) return;
    // for(int i=1;i<=n;i++) cerr << b[i] << ' ';cerr << '\n';
    // for(int l=1;l<=n;l++)
    // {
    //     for(int r=l;r<=n;r++)
    //     {
    //         if(f[l][r]) cerr << l << ',' << r << '\n';
    //     }
    // }
    int sum=0;
    for(int i=1;i<=n;i++) sum += b[i];
    ans = (ans + qpow(p,sum)) % mod;
}

void dfs(int now)
{
    if(now > n) {chk();return;}
    for(int i=a[now]==0?0:1;i<=n;i++)
    {
        b[now] = i;
        dfs(now+1);
    }
}

void solve()
{
    cin >> n >> p;
    for(int i=1;i<=n;i++)
    {
        cin >> a[i];
    }
    ans = 0;
    dfs(1);
    cout << ans << '\n';
}
void init()
{

}

int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int cid,T;
    cin >> cid >> T;
    while(T--)
    {
        solve();
        init();
    }
}