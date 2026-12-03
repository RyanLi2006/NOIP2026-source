#include<bits/stdc++.h>
using namespace std;
const int N = 5e5 + 10;
int uid, T, n, Q;
long long a[N], x[N];
long long st[N], pre[N];
struct node
{
    long long b, y, r, lim;
}qu[N];
struct node2
{
    long long xx, id;
    bool operator < (const node2 &t)const{
        return t.xx < xx;
    }
};
priority_queue<node2> q2;
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> uid >> T;
    while(T--)
    {
        cin >> n >> Q;
        pre[0] = 0;
        x[0] = -1e15 + 7;
        for(int i = 1;i <= n;i++)
        {
            cin >> a[i];
            pre[i] = pre[i - 1] + a[i];
        }
        for(int i = 1;i <= n;i++)
        {
            cin >> x[i];
        }
        if(uid <= 9)
        {
            long long dis, b, y;
            while(Q--)
            {
                cin >> b >> y >> dis;
                int l = upper_bound(x + 1, x + 1 + n, y) - x - 1,r = upper_bound(x + 1, x + 1 + n, y) - x, pos = y;
                int iii = 0;
                while(++iii)
                {
                    int orr = r;
                    while(b >= a[r])
                    {
                        if(r == n + 1)
                        {
                            break;
                        }
                        dis -= x[r] - pos;
                        if(dis < 0)
                        {
                            break;
                        }
                        b += a[r];
                        pos = x[r];
                        r++;
                        if(r == n + 1)
                        {
                            break;
                        }
                    }
                    dis -= x[r] - pos;
                    pos = x[r];
                    dis -= pos - x[l + 1];
                    pos = x[l + 1];
                    if((orr == r && iii != 1) || (r == n + 1) || (dis < 0))
                    {
                        if(Q == 0)
                        {
                            cout << b;
                        }
                        else
                        {
                            cout << b << " ";
                        }
                        break;
                    }
                    iii = 0;
                    int orl = l;
                    while(b >= a[l])
                    {
                        if(l == 0)
                        {
                            break;
                        }
                        dis -= pos - x[l];
                        if(dis < 0)
                        {
                            break;
                        }
                        b += a[l];
                        pos = x[l];
                        l--;
                        if(l == 0)
                        {
                            break;
                        }
                    }
                    dis -= pos - x[l];
                    pos = x[l];
                    dis -= x[r - 1] - pos;
                    pos = x[r - 1];
                    if(orl == l || l == 0 || dis < 0)
                    {
                        if(Q == 0)
                        {
                            cout << b;
                        }
                        else
                        {
                            cout << b << " ";
                        }
                        break;
                    }
                }
            }
        }
        if(uid >= 15 && uid <= 17)
        {
            long long cnt = 0;
            for(int i = 1;i <= n;i++)
            {
                st[i] = a[i] - cnt;
                cnt += a[i];
            }
            for(int i = 1;i <= Q;i++)
            {
                cin >> qu[i].b >> qu[i].y >> qu[i].r;
                qu[i].lim = -1;
                q2.push({qu[i].b, i});
            }
            for(int i = 1;i <= n;i++)
            {
                while(q2.top().xx < st[i])
                {
                    qu[q2.top().id].lim = i - 1;
                    q2.pop();
                    if(q2.empty())
                    {
                        break;
                    }
                }
            }
            while(!q2.empty())
            {
                qu[q2.top().id].lim = n;
                q2.pop();
            }
            for(int i = 1;i <= Q;i++)
            {
                long long end_ = min(qu[i].y + qu[i].r, x[qu[i].lim]), pos = upper_bound(x + 1, x + 1 + n, end_) - x - 1;
                if(i == Q)
                {
                    cout << qu[i].b + pre[pos];
                }
                else
                {
                    cout << qu[i].b + pre[pos] << " ";
                }
            }
        }
        cout << "\n";
    }
    return 0;
}