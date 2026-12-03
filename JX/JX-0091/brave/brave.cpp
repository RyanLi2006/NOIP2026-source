#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <cmath>
using namespace std;
long long read()
{
    long long f = 1;
    long long x = 0;
    char c = getchar();
    while(c < '0' || c > '9')
        f = -1, c = getchar();
    while(c >= '0' && c <= '9')
        x = (x << 3) + (x << 1) + (c - '0'), c = getchar();
    return f * x;
}
const int MAXN = 5e5 + 5;
struct node
{
    long long x;
    long long v;
} a[MAXN];
bool cmp(node a1, node b1)
{
    return a1.x < b1.x;
}

int c, t;
int n, q, y;
long long r, b, sum[MAXN];
bool vis[MAXN];
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    c = read(), t = read();
    while(t--)
    {
        memset(sum, 0, sizeof(sum));
        n = read(), q = read();
        for(int i = 1; i <= n; i++)
        {
            a[i].v = read();
        }
        for(int i = 1; i <= n; i++)
        {
            a[i].x = read();
        }
        sort(a + 1, a + n + 1, cmp);
        while(q--)
        {
            memset(vis, false, sizeof(vis));
            int ff[MAXN];
            b = read(), y = read(), r = read();
            long long s = n + 1;
            for(int i = 1; i <= n; i++)
            {
                if(s == (n + 1) && a[i].x > y) s = i;
            }
            //cout << s << endl;
            long long st = 0, f = 1, pos = y;
            int sss = s - 1, vvv = s;
            while(st <= r)
            {
                ff[vvv]++;
                ff[sss]++;
                if(ff[vvv] >= 1000 && ff[sss] >= 1000) break;
                if(st + abs(a[s].x - pos) > r)
                    break;
                st += abs(a[s].x - pos);
                if(a[s].v > b)
                {
                    if(f == 1)
                    {
                        f = -1;
                        s = sss;
                    }
                    else if(f == -1)
                    {
                        f = 1;
                        s = vvv;
                    }
                }
                else
                {
                    if(vis[s] == 0)
                    {
                        y = s,pos = a[s].x, b += a[s].v;
                        vis[s] = 1;
                        if(f == 1) vvv = s + 1;
                        else if(f == -1) sss = s - 1;
                    }
                    if((s >= n && f == 1) || (s <= 1 && f == -1)) break;
                    s+=f;
                }
                //cout << pos << " " << b << " " << s << endl;
            }
            cout << b << " ";
        }
        cout << "\n";
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
