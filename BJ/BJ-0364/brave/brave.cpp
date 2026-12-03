#include <bits/stdc++.h>
using namespace std;
int a[500005],x[500005],y,pos,lp,llp,n,res;
bool l[500005],dir,lj;
long long r,ans,b;
void find(int p,bool dir)
{
    if(dir)
    {
        for(int i = p;i <= n;i++)
        {
            if(x[i] > x[p])
            {
                if(r >= (x[i] - x[p]))
                {
                    llp = lp;
                    lp = pos;
                    pos = i;
                    r -= (x[i] - x[p]);
                }
                else lj = 1;
                break;
            }
        }
    }
    else
    {
        for(int i = p;i >= 1;i--)
        {
            if(x[i] < x[p])
            {
                if(r >= (x[p] - x[i]))
                {
                    llp = lp;
                    lp = pos;
                    pos = i;
                    r -= (x[p] - x[i]);
                }
                else lj = 1;
                break;
            }
        }
    }
}
void attack(int p)
{
    if(l[p] == 0) return;
    if(b >= a[p])
    {
        l[p] == 0;
        res--;
        b += a[p];
    }
    else
    {
        dir = !dir;
    }

}
int main()
{
    ios::sync_with_stdio(false);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin >> c >> t;
    for(int i = 1;i <= t;i++)
    {
        int q;
        cin >> n >> q;
        for(int i = 1;i <= n;i++) cin >> a[i];
        for(int i = 1;i <= n;i++) cin >> x[i];
        for(int i = 1;i <= q;i++)
        {
            lj = 0;
            cin >> b >> y >> r;
            memset(l,1,sizeof(l));
            dir = 1;
            res = n;
            ans = b;
            pos = 0,lp = -1,llp = -2;
            if(y > x[n])
            {
                cout << ans << " ";
                continue;
            }
            for(int i = 1;i <= n;i++)
            {
                if(x[i] > y)
                {
                    if(r >= (x[i] - y))
                    {
                        llp = lp;
                        lp = pos;
                        pos = i;
                        r -= (x[i] - y);
                    }
                    else lj = 1;
                    break;
                }
            }
            if(lj)
            {
                cout << ans << " ";
                continue;
            }
            attack(pos);
            ans = b;
            if(x[pos] >= x[n] && dir == 1)
            {
                cout << ans << " ";
                continue;
            }
            if(x[pos] <= x[1] && dir == 0)
            {
                cout << ans << " ";
                continue;
            }
            while(r > 0)
            {
                if(res == 0) break;
                find(pos,dir);
                if(lj) break;
                attack(pos);
                ans = b;
                if(llp == pos) break;
                if(x[pos] >= x[n] && dir == 1)
                {
                    break;
                }
                if(x[pos] <= x[1] && dir == 0)
                {
                    break;
                }
            }
            cout << ans << " ";
        }
        cout << endl;
    }
    return 0;
}