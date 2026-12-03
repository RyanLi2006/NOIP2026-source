#include <iostream>
#include <cstdio>
using namespace std;

int n,p;
int arr[5005];
int ans[5005];
int answer;

bool check()
{
    for(int i = 1;i <= n;i++)
    {
        for(int j = i;j <= n;j++)
        {
            bool flag = false;
            for(int k = i;k <= j;k++)
            {
                if(k == ans[j])
                {
                    flag == true;
                    break;
                }
            }
            if(!flag)
            {
                return false;
            }
        }
    }
    return true;
}

int add()
{
    int ss = 0;
    for(int i = 1;i <= n;i++)
    {
        ss += ans[i];
    }
    return ss;
}

const int mod = 1000000007;

int q_pow(int a,int b)
{
    if(b == 0)
    {
        return 1;
    }
    int ans = q_pow(a,b >> 1);
    if(b & 1)
    {
        return ans * ans % mod * b % mod;
    }
    else
    {
        return ans * ans % mod;
    }
}

void dfs(int dep)
{
    if(dep == n)
    {
        if(check())
        {
            answer = (answer + q_pow(p,add())) % mod;
        }
        return;
    }
    for(int i = 1;i <= n;i++)
    {
        ans[dep + 1] = i;
        dfs(dep + 1);
    }
}

void solve()
{
    cin >> n >> p;
    for(int i = 1;i <= n;i++)
    {
        cin >> arr[i];
    }
    dfs(1);
    cout << answer << '\n';
}

signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--)
    {
        solve();
    }
    return 0;
}
