#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 5e3 + 10;
const int MOD = 1e9 + 7;

int c,t;
int n,p;
int a[N];
int tmp[N];
ll sum[N];
ll fac[N * N];
ll ans;

void dfs(int x,int r,int tot)
{
//    cout << "xxx" <<endl;

    if(r >= n)
    {
  //      cout << "tot:"<<tot<<endl;
        ans = (ans + fac[tot]) % MOD;
        return;
    }

    for(int i = r + 1;i <= n;i++)
    {
        for(int j = r + 1;j <= i;j++)
        {
            int len = i - r;
            dfs(r+1,i,tot + j * len);
        }
    }
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    cin >> c >> t;
    while(t--)
    {
        ans = 0;
        cin >> n >> p;
        for(int i = 1;i <= n;i++)
        {
            cin >> a[i];
            tmp[i] = a[i];
            sum[i] = (sum[i - 1] + a[i]) % MOD;
        }

        fac[0] = 1;
        for(int i = 1;i <= n * n;i++)
        {
            fac[i] = (fac[i - 1] * p) % MOD;
        }
     //   for(int i = 1;i <= n;i++)
            dfs(1,0,0);
        int flag = 0;
        for(int i = 1;i <= n;i++)
        {
            if(a[i] != i)
            {
                flag = 1;
            }
        }
        if(flag == 1)
        {
            ans = (ans + fac[sum[n]]) %MOD;
        }
 //       cout << "ans:";
        cout << ans <<endl;
    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}


