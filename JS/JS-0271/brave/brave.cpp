#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 5e5 + 10;
int st[20][maxn],id[20][maxn],T,n,q,sum[maxn],lg[maxn],x1[maxn],sumx[maxn];
inline int query(int l,int r)
{
    int len = lg[r - l + 1];
    if(st[len][l] <= st[len][r - (1ll << len) + 1])
        return id[len][l];
    else
        return id[len][r - (1ll << len) + 1];
}
int mx,tim,lim,x,y;
/*inline void walkr(int r,int x)
{
    if(sumx[r - 1] - sumx[x] > tim)
    {
        int num = lower_bound(sumx + 1,sumx + n + 1,sumx[x] + tim) - sumx;
        if(sumx[num] > sum[x] + tim)
        {
            num --;
        }
        mx += sum[num] - sum[x];
        tim = 0;
        return ;
    }
    mx += sum[r - 1] - sum[x];
    tim -= sumx[r - 1] - sumx[x];
    x = r - 1;
    return ;
}
inline void walkl(int l,int x)
{
    if(sumx[x] - sumx[l + 1] > tim)
    {
        int num = lower_bound(sumx + 1,sumx + n + 1,sumx[x] - tim) - sumx;
        mx += sum[x] - sum[num];
        tim = 0;
        return ;
    }
    mx += sum[x] - sum[l];
    tim -= sumx[r - 1] - sumx[x];
    x = r - 1;
    return ;
}
inline void solve(int l,int r,int dir)
{
    if(tim <= 0 || lim == 2)
        return ;
    if(dir == 0)
    {
        int idmx = query(x + 1,r - 1);
        if(mx >= st[0][idmx])
        {
            walkr(r,x);
        }
        else
        {
            solve(l,idmx,0);
            if(mx >= st[0][idmx])
            {
                walkr(r,x);
            }
            else
            {
                solve(l,r,1);
                if(mx >= st[0][idmx])
                {
                    walkr(r,x);
                }
                else
                {
                    lim = 2;
                }
            }
        }
    }
    if(dir == 1)
    {
        int idmx = query(l + 1,x - 1);
        if(mx >= st[0][idmx])
        {
            walkl(l,x);
        }
        else
        {
            solve(idmx,r,1);
            if(mx >= st[0][idmx])
            {
                walkl(l,x);
            }
            else
            {
                solve(l,r,0);
                if(mx >= st[0][idmx])
                {
                    walkl(l,x);
                }
                else
                {
                    lim = 2;
                }
            }
        }
    }
}*/
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int _;
    cin >> _ >> T;
    lg[1] = 0;
    for(int i = 2;i < maxn;i++)
    {
        lg[i] = lg[i >> 1] + 1;
    }
    while(T--)
    {
        //cout << T << "\n";
        cin >> n >> q;
        for(int i = 1;i <= n;i++)
        {
            cin >> st[0][i];
            id[0][i] = i;
            sum[i] = sum[i - 1] + st[0][i];
        }
        /*for(int i = 1;i <= 19;i++)
        {
            for(int j = 1;j + (1ll << (i - 1)) <= n;j++)
            {
                if(st[i - 1][j] >= st[i - 1][j + (1ll << (i - 1))])
                {
                    id[i][j] = id[i - 1][j];
                }
                else
                {
                    id[i][j] = id[i - 1][j + (1ll << (i - 1))];
                }
                st[i][j] = max(st[i - 1][j],st[i - 1][j + (1ll << (i - 1))]);
            }
        }*/
        for(int i = 1;i <= n;i++)
        {
            cin >> x1[i];
        }
        sumx[1] = 0;
        for(int i = 2;i <= n;i++)
        {
            sumx[i] = sumx[i - 1] + x1[i] - x1[i - 1];
        }
        x1[n + 1] = 1e16;
        st[0][n + 1] = 1e16;
        while(q--)
        {
            cin >> mx >> y >> tim;
            int tx = lower_bound(x1 + 1,x1 + n + 2,y) - x1;
            //cout << tx << "\n";
            int dir,l,r;
            lim = dir = 0;
            if(tx == n + 1)
            {
                cout << mx << " ";
                continue;
            }
            if(st[0][tx] > mx)
            {
                if(tx == 1)
                {
                    cout << mx << " ";
                    continue;
                }
                dir = 1;
                if(st[0][tx - 1] > mx)
                {
                    cout << mx << " ";
                    continue;
                }
                else
                {
                    if(x1[tx] - y + x1[tx] - x1[tx - 1] > tim)
                    {
                        cout << mx << " ";
                        continue;
                    }
                    else
                    {
                        tim -= x1[tx] - y + x1[tx] - x1[tx - 1];
                        y = tx - 1;
                    }
                }
            }
            else if(x1[tx] - y > tim)
            {
                cout << mx << " ";
                continue;
            }
            else
            {
                tim -= x1[tx] - y;
                y = tx;
            }
            l = r = tx;
            l --;
            //cout << y << " " << r << " " << tim << "\n";
            while(tim >= 0)
            {
                if(dir == 0)
                {
                    for(int i = r;i <= n;i++)
                    {
                        if(mx >= st[0][i])
                        {
                            if(x1[i] - x1[y] <= tim)
                            {
                                tim -= x1[i] - x1[y];
                                y = i;
                                mx += st[0][i];
                                //cout << tim << "\n";
                            }
                            else
                            {
                                tim = -1;
                                break;
                            }
                        }
                        else
                        {
                            dir = 1;
                            if(x1[i] - x1[y] + x1[i] - x1[l] <= tim)
                            {
                                tim -= x1[i] - x1[y] + x1[i] - x1[l];
                                y = l;
                            }
                            else
                            {
                                tim = -1;
                            }
                            r = i;
                            break;
                        }
                    }
                    if(y == n)
                    {
                        tim = -1;
                        break;
                    }
                }
                if(dir == 1)
                {
                    if(l == 0)
                    {
                        break;
                    }
                    for(int i = l;i >= 1;i--)
                    {
                        if(mx >= st[0][i])
                        {
                            if(x1[y] - x1[i] <= tim)
                            {
                                tim -= x1[y] - x1[i];
                                y = i;
                                mx += st[0][i];
                                //cout << i << "\n";
                            }
                            else
                            {
                                tim = -1;
                                break;
                            }
                        }
                        else
                        {
                            dir = 0;
                            //cout << x1[y] - x1[i] + x1[r] - x1[i] << "\n";
                            if(x1[y] - x1[i] + x1[r] - x1[i] <= tim)
                            {
                                tim -= x1[y] - x1[i] + x1[r] - x1[i];
                                y = r;
                            }
                            else
                            {
                                tim = -1;
                            }
                            l = i;
                            break;
                        }
                    }
                    if(y == 1)
                    {
                        tim = -1;
                        break;
                    }
                }
                //cout << dir << "\n"
            }
            cout << mx << " ";
        }
        cout << "\n";
    }

    return 0;
}