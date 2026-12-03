#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 50;
int c,t;
int n,q;
int a[N],x[N];
int b,y,r;
int sum_dis[N];
int sum_a[N];
int tmp[N];
struct node
{
    int val,id;
    bool operator<(const node &b)const{
        return val < b.val;
    }
}diff[N];
bool cmp(node a,node b)
{
    return a.val < b.val;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> q;
        for(int i = 1;i <= n;i++)
        {
            cin >> a[i];
            sum_a[i] = sum_a[i - 1] + a[i];
            diff[i].val = a[i] - sum_a[i - 1];
            diff[i].id = i;
            //cout << i << " " << diff[i].val << '\n';
        }
        sum_dis[1] = 0;
        for(int i = 1;i <= n;i++)
        {
            cin >> x[i];
            if(i >= 2) sum_dis[i] = x[i] - x[1];
            //cout << sum_dis[i] << '\n';
        }
        sort(diff + 1,diff + n + 1,cmp);
        for(int i = 1;i <= n;i++)
        {
            tmp[i] = diff[i].val;
            //cout << diff[i].id << " " << diff[i].val << '\n';
        }
        a[0] = -1;
        a[n + 1] = -1;
        for(int i = 1;i <= q;i++)
        {
            cin >> b >> y >> r;
            int rg = upper_bound(x + 1,x + n + 1,y) - x;
            if(y > x[n]) rg = n + 1;
            int lf = rg - 1;
            //cout << lf << " " << rg << '\n';
            if(rg == 1)
            {
                int best_pos = upper_bound(tmp + 1,tmp + n + 1,b) - tmp;
                //cout << best_pos << '\n';
                int ans = n;
                for(int i = best_pos;i <= n;i++)
                {
                    ans = min(ans,diff[i].id - 1);
                }
                if(best_pos == n + 1) ans = n;
                int best2 = upper_bound(sum_dis + 2,sum_dis + n + 1,r - abs((y - x[1]))) - sum_dis;
                best2--;
                if(r + y < x[1]) best2 = 0;
                //cout << best_pos << '\n';
                best_pos = min(ans,best2);
                cout << b + sum_a[best_pos] << ' ';
                continue;
            }
            int to = 1;
            int pos = y;
            int pw = b;
            while(r > 0)
            {
                if(to == 1)
                {
                    if(rg == n + 1) break;
                    r -= abs(x[rg] - pos);
                    if(r < 0) break;
                    pos = x[rg];

                    if(pw >= a[rg])
                    {
                        pw += a[rg];
                        rg++;
                        if(rg == n + 1) break;
                    }
                    else to ^= 1;
                }
                else
                {
                    if(lf == 0) break;
                    r -= abs(x[lf] - pos);
                    if(r < 0) break;
                    pos = x[lf];
                    if(pw >= a[lf])
                    {
                        pw += a[lf];
                        lf--;
                        if(lf == 0) break;
                    }
                    else to ^= 1;
                }
                if(a[rg] > pw && a[lf] > pw) break;
             }
             cout << pw << " ";
        }
        cout << '\n';
    }
    return 0;
}
