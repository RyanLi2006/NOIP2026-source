#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int N = 6,L = 120015,mod = 1e9 + 7;
bool vis[L];
int n,nl[N];
vector <int> con[L];

ll qpow(ll a,ll b)
{
    ll ans = 1;
    for(;b;b >>= 1,a = a * a % mod)
        if(b & 1)
            ans = ans * a % mod;
    return ans;
}

int pack(int l[N])
{
    int ans = 0;
    for(int i = N - 1;~i;i--)
        ans = ans * (N + 1) + l[i];
    return ans;
}

void decd(int x,int l[])
{
    for(int i = 0;i < N;i++)
    {
        l[i] = x % (N + 1);
        x /= N + 1;
    }
    return;
}

ll calc(int l[],int p)
{
    int sum = 0;
    for(int i = 0;i < N;i++)
        sum += l[i];
    return qpow(p,sum);
}

void solve()
{
    int n,p;
    scanf("%d %d",&n,&p);
    int l = 1;
    memset(nl,0,sizeof nl);
    memset(vis,0,sizeof vis);
    for(int i = 0;i < n;i++)
        scanf("%d",nl + i),l *= N + 1;
    int s = pack(nl);
    queue <int> q;
    q.push(s),vis[s] = true;
    ll ans = 0;
    while(q.size())
    {
        int now = q.front();
        // printf("now %d\n",now);
        int xl[N];
        decd(now,xl);
        ans += calc(xl,p);
        q.pop();
        for(auto i : con[now]) if(!vis[i])
        {
            vis[i] = true;
            if(i >= l) continue;
            int dl[N];
            decd(i,dl);
            bool flag = true;
            for(int j = 0;j < n;j++)
                if(dl[j] > n)
                    {flag = false;break;}
            if(!flag) continue;
            q.push(i);
        }
    }
    ans %= mod;
    printf("%lld\n",ans);
}

int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int l = 1;
    for(int i = 0;i < N;i++) l *= N + 1;
    for(int i = 0;i < l;i++)
    {
        int tl[N];
        decd(i,tl);
        unordered_set <int> s;
        for(int cl = 0;cl < N;cl++)
            for(int cr = cl;cr < N;cr++)
            {
                for(int p = cl;p <= cr;p++)
                {
                    int wl[N];
                    memcpy(wl,tl,sizeof wl);
                    for(int x = cl;x <= cr;x++)
                        wl[x] = p + 1;
                    s.insert(pack(wl));
                }
            }
        for(auto j : s) 
        {
            // if(i == 0)
            //     printf("j %d\n",j);
            // if(i <= N && j <= N)
            //     printf("(%d,%d)\n",i,j);
            con[i].push_back(j);
        }
    }
    int c,T;
    scanf("%d %d",&c,&T);
    while(T--)
        solve();
    return 0;
}