#include <bits/stdc++.h>
using namespace std;
const int N = 600005;
struct Node
{
    long long x, y, id;
}a[N];
bool cmp(Node x, Node y)
{
    return x.y < y.y;
}
long long c[N], d[N];
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    long long s, t;
    cin >> s >> t;
    while(t--)
    {

        long long n, q;
        cin >> n >> q;
        for(long long i = 0; i < n; i++)
        {
            cin >> a[i].x;
        }
        for(long long i = 0; i < n; i++)
        {
            cin >> a[i].y;
        }
        sort(a, a + n, cmp);
        long long xx, yy, zz;
        for(long long i = 1; i <= q; i ++)
        {
            cin >> xx >> yy >> zz;
            long long cnt = 0;
            for(int i = 0; i < n; i++)
            {
                if(a[i].y < yy)
                {
                    cnt++;
                }
            }
            long long cnt1 = cnt - 1, cnt2 = cnt;
            long long c = 1;
            bool flag1 = 1, flag2 = 1;
            if(zz < a[cnt].y - yy)
            {
                cout << xx << " ";
                continue;
            }
            int cnt3 = 0;
            while(zz > 0)
            {
                if(c == 1 && flag1 == 0)
                {
                    break;
                }
                if(c == 0 && flag2 == 0)
                {
                    break;
                }
                if(cnt3 == 2)
                {
                    break;
                }
                if(c == 1)
                {
                    if(a[cnt2].x <= xx)
                    {
                        zz -= a[cnt2].y - yy;
                        yy = a[cnt2].y;
                        xx += a[cnt2].x;
                        cnt2++;
                    }else
                    {
                        cnt3++;
                        c = 0;
                        zz -= a[cnt2].y - yy;
                        yy = a[cnt2].y;
                    }
                    if(cnt2 > n - 1)
                    {
                        flag1 = 0;
                    }
                }else
                {
                    if(a[cnt1].x <= xx)
                    {
                        zz -= yy - a[cnt1].y;
                        yy = a[cnt1].y;
                        xx += a[cnt1].x;
                        cnt1--;
                    }else
                    {
                        cnt3++;
                        c = 1;
                        zz -= yy - a[cnt1].y;
                        yy = a[cnt1].y;
                    }
                    if(cnt1 < 0)
                    {
                        flag2 = 0;
                    }
                }
            }
            cout << xx << " ";
        }
    }
    return 0;
}
