#include <iostream>
#include <cstdio>
#include <cstring>
using namespace std;

//long long s[100000001][100000001];
bool p[100000005] = {1,1};
long long zc[6000005];
int yx[50];
int yy[50];

long long value(long long va,long long vb)
{
    if(vb % va == 0)return vb;
    if(vb <= 1e8 && p[va] == 0 || p[vb] == 0)return va*vb;
    long long x = va;
    long long y = vb;
    memset(yx,0,sizeof(yx));
    memset(yy,0,sizeof(yy));
    int cur = 1;
    int pc = 0;
    while(x != 1)
    {
        if(x % zc[cur] == 0)
        {
            x /= zc[cur];
            pc++;
            yx[pc] = zc[cur];
        }
        else if(x <= 1e8 && p[x] == 0)
        {
            pc++;
            yx[pc] = x;
            x = 1;
        }
        else cur++;
    }
    cur = 1;
    pc = 0;
    while(y != 1)
    {
        if(y % zc[cur] == 0)
        {
            y /= zc[cur];
            pc++;
            yy[pc] = zc[cur];
        }
        else if(y <= 1e8 && p[y] == 0)
        {
            pc++;
            yy[pc] = y;
            y = 1;
        }
        else cur++;
    }
    long long ans = vb;
    int curx = yx[1],cury = yy[1];
    int cntx = 1,cnty = 0;
    bool f = 0;
    while(yx[cntx] != 0)
    {
        curx = yx[cntx];
        f = 0;
        for(int i = 1;i <= pc;i++)
        {
            if(yy[i] == curx)
            {
                f = 1;
                yy[i] = -1;
                cntx++;
                break;
            }
        }
        if(f == 0)
        {
            ans *= curx;
            cntx++;
        }
        curx = yx[cntx];
    }
    return ans;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("chord3.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin >> c >> t;
    int cur = 0;
    if(c > 9)//zhishu
    {
        for(int i = 2;i <= 100000000;i++)
        {
            if(p[i] == 0)
            {
                for(int j = 2;i*j <= 100000000;j++) p[i*j] = 1;
                cur++;
                zc[cur] = i;
            }
        }
    }
    else//zhishu
    {
        for(int i = 2;i <= 1010;i++)
        {
            if(p[i] == 0)
            {
                for(int j = 2;i*j <= 1010;j++) p[i*j] = 1;
                cur++;
                zc[cur] = i;
            }
        }
    }
    long long a,b;
    long long ans = 0;
    for(int i = 1;i <= t;i++)
    {
        cin >> a >> b;
        ans = 0;
        if(a > b)
            swap(a,b);
        long long np = b - a;
        if(b%a == 0)
        {
            ans = b;
            cout << ans << endl;
            continue;
        }
        else if(b-a == 1)
        {
            ans = a * b;
            cout << ans << endl;
            continue;
        }
        ans = value(a,b);
        for(long long x = 1;x <= np;x++)
        {
            if((b+x) % (a+x) == 0)
            {
                ans = b+x;
                break;
            }
            else if(b+x <= 1e8 && p[a+x] == 0 || p[b+x] == 0)continue;
            long long v = value(a+x,b+x);
            if(v < ans)
            {
                ans = v;
            }
        }
       cout << ans << endl;
    }
    return 0;
}
