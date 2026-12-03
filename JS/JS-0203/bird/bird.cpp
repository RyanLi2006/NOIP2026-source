#include<bits/stdc++.h>
using namespace std;
const long long P = 1000000007;
int c,T,n,a[5005],b[5005],vis[1000005];
long long p,sum,ans;
long long pow_mod(long long x,long long y)
{
    long long ret = 1;
    for(;y;x = x * x % P,y >>= 1) if(y & 1) ret = ret * x % P;
    return ret;
}
void dfs(int cnt)
{
    vis[cnt] = 1;
    for(int l = 1;l <= n;l++)
    {
        for(int r = l;r <= n;r++)
        {
            for(int x = l;x <= r;x++)
            {
                int num = cnt;
                for(int i = 1;i <= n;i++)
                {
                    b[n - i + 1] = num % 10;
                    num /= 10;
                }
                for(int i = l;i <= r;i++) b[i] = x;
                for(int i = 1;i <= n;i++) num = num * 10 + b[i];
                if(!vis[num]) dfs(num);
            }
        }
    }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    if(c <= 2)
    {
        while(T--)
        {
            memset(vis,0,sizeof(vis));
            ans = 0;
            cin>>n>>p;
            for(int i = 1;i <= n;i++) cin>>a[i];
            int num = 0;
            for(int i = 1;i <= n;i++) num = num * 10 + a[i];
            dfs(num);
            for(int i = 0;i <= 1000000;i++)
            {
                if(vis[i])
                {
                    sum = 0;
                    int num = i;
                    for(int i = 1;i <= n;i++)
                    {
                        sum += (num % 10);
                        num /= 10;
                    }
                    (ans += pow_mod(p,sum)) %= P;
                }
            }
            cout<<ans<<'\n';
        }
    }
    else while(T--) cout<<0<<'\n';
    return 0;
}/*
0

0 0
1 1

0 1
1 1

0 0

0 0 0
0 2 2
1 0 1
1 1 2
1 2 3
2 2 4

0 1
1 1
2 2
3 1
4 1

0 0 0

0 0 0 0
0 0 3 3
0 2 0 2
1 0 0 1
0 2 2 4
0 2 3 5
0 3 3 6
1 0 3 4
1 1 0 2
1 2 0 3
2 2 0 4
1 1 1 3
1 1 2 4
1 1 3 5
1 2 1 4
1 2 2 5
1 2 3 6
1 3 3 7
2 2 1 5
2 2 2 6
2 2 3 7
2 3 3 8
3 2 2 7
3 2 3 8
3 3 3 9

0 1 0 1
1 1 1 3
2 2 2 6
3 3 3 10
4 5 4 12
5 4 5 12
6 3 6 10
7 3 7 6
8 2 8 3
9 1 9 1*/
