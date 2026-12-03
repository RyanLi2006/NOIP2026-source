#include<bits/stdc++.h>
#define int long long
using namespace std;

int n,q;
int a[1000001];
int x[1000001];
int d[1000001];
int e[1000001];
int f[1000001];
int fcnt;

int countans(int cnt,int pos,int f,int id,int r)
{
    int sum = 0;
    int res = -1;
    if(f == true)
    {
        int L = id + 1,R = n;
        while(L <= R)
        {
            int mid = L + R >> 1;
            if(x[mid] - pos <= r - cnt)
            {
                res = mid;
                L = mid + 1;
            }
            else
            {
                R = mid - 1;
            }
        }
        if(res == -1)
        {
            return 0;
        }
        sum = d[res] - d[id];
    }
    else
    {
        int L = 1,R = id - 1;
        while(L <= R)
        {
            int mid = L + R >> 1;
            if(pos - x[mid] <= r - cnt)
            {
                res = mid;
                R = mid - 1;
            }
            else
            {
                L = mid + 1;
            }
        }
        if(res == -1)
        {
            return 0;
        }
        sum = d[id - 1] - d[res - 1];
    }
    return sum;
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int c,t;
    cin >> c >> t;
    for(int times = 1;times <= t;times++)
    {
        d[0] = 0;
        fcnt = 0;
        cin >> n >> q;
        for(int i = 1;i <= n;i++)
        {
            cin >> a[i];
            d[i] = d[i - 1] + a[i];
            e[i] = a[i] - d[i - 1];
            if(e[i] > e[f[fcnt]])
            {
                f[++fcnt] = i;
            }
        }
        for(int i = 1;i <= n;i++)
        {
            cin >> x[i];
        }
        for(int i = 1;i <= q;i++)
        {
            int b,y,r;
            cin >> b >> y >> r;
            if(c >= 15 && c <= 17)
            {
                int L = 1,R = n;
                int res = 0;
                while(L <= R)
                {
                    int mid = L + R >> 1;
                    if(x[mid] - y < r)
                    {
                        res = mid;
                        L = mid + 1;
                    }
                    else
                    {
                        R = mid - 1;
                    }
                }
                int l1 = res;
                L = 1,R = fcnt;
                res = 0;
                while(L <= R)
                {
                    int mid = L + R >> 1;
                    if(e[f[mid]] > b)
                    {
                        res = f[mid];
                        R = mid - 1;
                    }
                    else
                    {
                        L = mid + 1;
                    }
                }
                int l2 = res - 1;
                cout << b + (d[min(l1,l2)]) << " ";
                continue;
            }
            int L = 1,R = n;
            int res = 0;
            while(L <= R)
            {
                int mid = L + R >> 1;
                if(x[mid] < y)
                {
                    res = mid;
                    L = mid + 1;
                }
                else
                {
                    R = mid - 1;
                }
            }
            L = res;
            R = L + 1;
            int cnt = 0,pos = y,ft = b;
            bool f = true;
            while(true)
            {
                if(ft >= 30 && c >= 10 && c <= 12 && cnt != 0)
                {
                    ft += countans(cnt,pos,f,(f == true ? R - 1 : L + 1),r);
                    break;
                }
                if(f)
                {
                    if(R > n)
                    {
                        break;
                    }
                    int step = x[R] - pos;
                    if(cnt + step > r)
                    {
                        break;
                    }
                    cnt += step;
                    pos = x[R];
                    if(ft >= a[R])
                    {
                        ft += a[R];
                        R++;
                    }
                    else
                    {
                        f = false;
                        if(ft < a[L])
                        {
                            break;
                        }
                    }
                }
                else
                {
                    if(L < 1)
                    {
                        break;
                    }
                    int step = pos - x[L];
                    if(cnt + step > r)
                    {
                        break;
                    }
                    cnt += step;
                    pos = x[L];
                    if(ft >= a[L])
                    {
                        ft += a[L];
                        L--;
                    }
                    else
                    {
                        f = true;
                        if(ft < a[R])
                        {
                            break;
                        }
                    }
                }
            }
            cout << ft << " ";
        }
        cout << endl;
    }
    return 0;
}
