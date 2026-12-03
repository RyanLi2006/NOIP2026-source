#include <bits/stdc++.h>
using namespace std;
int C,t,a,b,p,idx;
long long ans;
struct node
{
    int x,cnt;
}s[2000005];
void dfs(int c,int sum)
{
    if (c > idx)
    {
        int g = sum - a % sum;
        ans = min(ans,(long long)(a + g) / sum * (b + g));
        return;
    }
    int sum2 = 1;dfs(c + 1,sum);
    for (int i = 1; i <= s[c].cnt; i++)
        sum2 *= s[c].x,dfs(c + 1,sum * sum2);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> C >> t;
    while(t--)
    {
        idx = 0;
        cin >> a >> b;
        if (a == b)
        {
            cout << a << endl;
            continue;
        }
        if (a > b)
            swap(a,b);
        ans = (long long)a / __gcd(a,b) * b;
        p = b - a;
        for (int i = 2; i * i <= p; i++)
        {
            if (p % i == 0)
            {
                s[++idx] = {i,0};
                while(p % i == 0)
                    s[idx].cnt++,p /= i;
            }
        }
        if (p > 1) s[++idx] = {p,1};
        dfs(1,1);
        cout << ans << endl;
    }
    return 0;
}
