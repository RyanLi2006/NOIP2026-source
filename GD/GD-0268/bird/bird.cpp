#include <cstdio>
#include <iostream>
#include <vector>
#include <map>
using namespace std;
const int N = 5e3 + 5, P = 1e9 + 7;
int c, t, n, p, ans, a[N];

int qpow(int a, int b)
{
    int res = 1;
    while(b)
    {
        if(b & 1)res = 1ll * res * a % P;
        a = 1ll * a * a % P;
        b >>= 1;
    }
    return res;
}

int b[N];vector <int> res;
map <vector <int>, bool> mp;
void DFS(int now)
{
    if(now == n + 1)
    {
        for(int i = 1;i <= n;i++)
        {
        	bool tmp = false;
        	if(b[1] == 2 && b[2] == 2 && b[3] == 1)tmp = true;
            if(b[i])
            {
            	bool flg = false;
                for(int j = i;j >= 1;j--)
                {
                	flg |= b[j] && b[j] < i;
                	if(flg && b[j] >= i)
                		return;
				}
            }
            else
            {
                for(int j = i + 1;j <= n;j++)
                    if(b[j] && b[j] < i)
                        return;
            	for(int j = 1;j <= n;j++)
            		if(b[j] == i)
            			return;
            	for(int j = 1;j < i;j++)
            		if(b[j] && b[j] > i)
            			return;
			}
        }
        res.clear();int sum = 0;
        for(int i = 1;i <= n;i++)res.push_back(b[i] ? b[i] : a[i]), sum += res.back();
        if(mp[res])return;mp[res] = true;
        for(int x : res)printf("%d ", x);puts("b");
        return void(ans = (ans + qpow(p, sum)) % P);
    }
    for(int i = 0;i <= n;i++)b[now] = i, DFS(now + 1);
}

int main()
{
    scanf("%d%d", &c, &t);
    while(t--)
    {
        ans = 0;
        scanf("%d%d", &n, &p);
        for(int i = 1;i <= n;i++)scanf("%d", &a[i]);
        if(c <= 2)DFS(1), printf("%dans\n", ans);
    }
    return 0;
}
