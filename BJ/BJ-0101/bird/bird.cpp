#include<iostream>
#include<map>
#include<queue>
using namespace std;
#define int long long
const int N = 55;
const int mod = 1e9 + 7;

int n,p,a[N],pw[505];

map<string,bool> mp;

void bfs()
{
    string st = " "; int ans = 0;
    for(int i=1;i<=n;i++) st = st + (char)(a[i] + '0');
    queue<string> q; q.push(st); mp[st] = 1;
    int sum = 0; for(int i=1;i<=n;i++) sum += st[i] - '0'; ans = (ans + pw[sum]) % mod;
    while(!q.empty())
    {
        string x = q.front(); q.pop();
        for(int i=1;i<=n;i++)
            for(int j=1;j<=i;j++)
                for(int k=i;k<=n;k++)
                {
                    string y = x;
                    for(int t=j;t<=k;t++) y[t] = i + '0';
                    if(!mp.count(y))
                    {
                        q.push(y), mp[y] = 1;
                        sum = 0; for(int i=1;i<=n;i++) sum += y[i] - '0'; ans = (ans + pw[sum]) % mod;
                    }
                }
    }
    cout << ans << '\n';
}

signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int ccc, ttt; cin >> ccc >> ttt;
    while(ttt--)
    {
        cin >> n >> p;
        for(int i=1;i<=n;i++) cin >> a[i];
        pw[0] = 1; for(int i=1;i<=500;i++) pw[i] = pw[i-1] * p % mod;
        if(ccc <= 2) {bfs(); continue;}
    }
    return 0;
}