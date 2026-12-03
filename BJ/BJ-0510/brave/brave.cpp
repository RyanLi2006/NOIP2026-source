#include<cmath>
#include<cstdio>
#include<iostream>
#include<algorithm>
#define int long long
using namespace std;

const int M = 21;
const int N = 5e5 + 10;

int a[N];
int x[N];
int s[N];
int l[N][M];
int r[N][M];
short lg2[N];

void solve(int c)
{
    int n,q;
    cin >> n >> q;
    for(int i = 1; i <= n; i++)
    {
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
        l[i][0] = a[i];
        r[i][0] = a[i];
    }
    for(int i = 1; i <= n; i++)
        cin >> x[i];
    for(int j = 1; j <= lg2[n]; j++)
    {
        for(int i = 1; i + (1 << j) - 1 <= n; i++)
        {
            int k = i + (1 << (j - 1));
            if(r[i][j - 1] + s[k - 1] - s[i - 1] >= r[k][j - 1]) r[i][j] = r[i][j - 1];
            else r[i][j] = r[k][j - 1] - (s[k - 1] - s[i - 1]);
        }
        for(int i = n; i - (1 << j) + 1 >= 1; i--)
        {
            int k = i - (1 << (j - 1));
            if(l[i][j - 1] + s[i] - s[k] >= l[k][j - 1]) l[i][j] = l[i][j - 1];
            else l[i][j] = l[k][j - 1] - (s[i] - s[k]);
        }
    }
    while(q--)
    {
        int b,y,t;
        cin >> b >> y >> t;
        int i = lower_bound(x + 1,x + 1 + n,y) - x;
        if(i > n)
        {
            cout << b << " ";
            continue;
        }
        int pre = y;
        bool first = true;
        int L = i - 1,R = i;
        while(t >= 0)
        {
            t -= x[R] - y;
            if(t < 0) break;
            bool TIME = true;
            bool go = false;
            for(int j = lg2[n - R + 1]; j >= 0; j--)
            {
                if(t - (x[R + (1 << j) - 1] - x[R]) < 0)
                {
                    TIME = true;
                    continue;
                }
                if(b >= r[R][j])
                {
                    go = 1;
                    b += s[R + (1 << j) - 1] - s[R - 1];
                    t -= x[R + (1 << j)] - x[R];
                    R += (1 << j);
                    j = lg2[n - R + 1] + 1;
                }
                TIME = false;
            }
            if(!first && !go) break;
            if(TIME || t < 0) break;
            if(R == n + 1) break;
            t -= x[R] - x[L];
            if(t < 0) break;
            TIME = true;
            go = false;
            first = false;
            for(int j = lg2[L]; j >= 0; j--)
            {
                if(t - (x[L] - x[L - (1 << j) + 1]) < 0)
                {
                    TIME = true;
                    continue;
                }
                if(b >= l[L][j])
                {
                    go = 1;
                    b += s[L] - s[L - (1 << j)];
                    t -= x[L] - x[L - (1 << j)];
                    L -= (1 << j);
                    j = lg2[L] + 1;
                }
                TIME = false;
            }
            if(!first && !go) break;
            if(TIME || t < 0) break;
            if(L == 0) break;
            t -= y - x[L];
        }
        cout << b << " ";
    }
    cout << "\n";
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    lg2[0] = -1;
    for(int i = 1; i <= N - 5; i++)
        lg2[i] = lg2[i / 2] + 1;
    int c,t;
    cin >> c >> t;
    for(int tid = 1; tid <= t; tid++)
    {
        solve(tid);
    }
    return 0;
}
