#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 5;
int c , T;
int n , q;
int a[N] , x[N];
int z , y , rd;
int st[N][26] , st2[N][26] , pre[N] , lg[N];
int query(int l , int r)
{
    if(l == r) return st[l][0];
    int len = lg[(r - l + 1)];
    return max(st[l][len] , st[r - (1 << len) + 1][len]);
}
int query2(int l , int r)
{
    if(l == r) return st2[l][0];
    int len = lg[(r - l + 1)];
    return max(st2[l][len] , st2[r - (1 << len) + 1][len]);
}
int solveq()
{
    //cout << "okk";
    int p = y , dir = 1;  //p:yong zhe wei zhi(bu shi xia biao)
    int b = lower_bound(x + 1 , x + n + 1 , p) - x;
    int ll = b , rr = b - 1;   //ll dao rr de guai wu yi jing da bai
    bool firstt = 1;
    while(1)
    {
        if(dir == 1)
        {
            if(p > x[n]) return z;
            b = upper_bound(x + 1 , x + n + 1 , p) - x;
            //cout << "bbbb=" << b << " " << p<< endl;
            int l , r;
            l = b;
            r = n;
            while(l < r)
            {
                int mid = (l + r) / 2;
                if(z - pre[b - 1] < query(b , mid)) r = mid;
                else l = mid + 1;
            }
            if(l == rr - 1 && (!firstt))
            {
                return z;    //xian ru xun huan
            }
            cout << p << " -> " << x[l] << " " << l << " " << z << endl << "\n";
            int dis = x[l - 1] - p;
            if(dis <= 0) dis = 0;
            if(dis >= rd)
            {
                //cout << "bbgbgbgbbg\n";
                int tmp = upper_bound(x + 1 , x + n + 1 , p + rd) - x - 1;
                //cout << tmp << "\n";
                //cout << p << " " << rd << endl;
                z += pre[tmp] - pre[rr];
                return z;
            }
            int tmp = z;
            //cout << tmp << " " <<p << " " << b << " " << l << "    " << query(b , l)  << " " << pre[b - 1] << endl;
            //cout << (tmp - pre[b - 1] >= query(b , l)) << endl;
            if(tmp - pre[b - 1] >= query(b , l) && l == n)
            {
                z += pre[n] - pre[rr];
                cout << "gfdsgsfd";
                return z;
            }
            z += pre[l - 1] - pre[rr];
            //cout << "add:" << pre[l - 1] - pre[rr] << " " << z << endl;
            if(!firstt)
            {
                rd -= (x[l] - p) * 2;
                rd -= p - x[ll - 1];
                if(rd < 0) return z;
                p = x[ll];
                // cout << x[ll] << endl;
                rr = l - 1;
                dir = -dir;
            }
            else
            {
                rd -= (x[l] - p) * 2;
                if(rd < 0) return z;
                rr = l - 1;
                dir = -dir;
                //cout << "firsttttt:" <<rd << " " << ll << " " << rr << " " << p << endl;
            }
        }
        else
        {
            if(p < x[1]) return z;
            int b = lower_bound(x + 1 , x + n + 1 , p) - x - 1;
            //cout << "bbb=" << b << " " << p << " " << z<< endl;
            int l , r;
            l = 1;
            r = b;
            while(l < r)
            {
                int mid = (l + r + 1) / 2;
                
                //cout << "eee" << " " << z + pre[b] << " " << query2(mid , b) << " " << mid << " " << b << endl;
                if(z + pre[b] < query2(mid , b)) l = mid;
                else r = mid - 1;
                //cout << l << " " << r << endl;
            }
            if(l == ll - 1 && (!firstt))
            {
                return z;    //xian ru xun huan
            }
            //cout << x[l] << " <- " << p << " " << z << " " << rd << endl;
            int dis = p - x[l + 1];
            if(dis > rd)
            {
                int tmp = lower_bound(x + 1 , x + n + 1 , p - rd) - x;
                z += pre[ll - 1] - pre[tmp - 1];
                return z;
            }
            int tmp = z;
            if(tmp + pre[b] >= query2(l , b) && l == 0)
            {
                z += pre[ll - 1];
                return z;
            }
            //cout << ll << " " << l << " " << z << endl << "\n";
            z += pre[ll - 1] - pre[l];
            if(!firstt)
            {
                rd -= (p - x[l]) * 2;
                rd -= x[rr + 1] - p;
                //cout << "rdddddddddd:" << rd << " " << x[rr + 1] - p << endl;
                if(rd < 0) return z;
                //cout << "rrrrrrrrrr=" << rr << endl;
                if(rr) p = x[rr];
                ll = l + 1;
                dir = -dir;
                //firstt = 0;
            }
            else
            {
                rd -= (p - x[l]) * 2;
                //rd -= x[l + 1] - p;
                //cout << "rdddddddddd:" << rd << " " << ((p - x[l])) << endl;
                if(rd < 0) return z;
                //cout << "rrrrrrrrrr=" << rr << endl;
                ll = l + 1;
                dir = -dir;
                if(l != b) firstt = 0;
            }
        }
    }
}
void solve()
{
    cin >> n >> q;
    for(int i = 1;i <= n;i ++)
    {
        for(int j = 0;j <= 20;j ++)
        {
            st[i][j] = 0;
        }
    }
    for(int i = 1;i <= n;i ++)
    {
        cin >> a[i];
        pre[i] = pre[i - 1] + a[i];
        st[i][0] = a[i] - pre[i - 1];
        //cout << a[i] - pre[i - 1] << " ";
        st2[i][0] = a[i] + pre[i];
    }
    //cout << endl;
    for(int i = 1;i <= n;i ++)
    {
        cin >> x[i];
    }
    x[0] = -1e18;
    x[n + 1] = 1e18;
    for(int i = 1;(1 << i) <= n;i ++)
    {
        for(int j = 1;j + (1 << i) - 1 <= n;j ++)
        {
            st[j][i] = max(st[j][i - 1] , st[j + (1 << (i - 1))][i - 1]);
            st2[j][i] = max(st2[j][i - 1] , st2[j + (1 << (i - 1))][i - 1]);
        }
    }
    while(q --)
    {
        cin >> z >> y >> rd;
        cout << solveq() << " ";
    }
    cout << endl;
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in" , "r" , stdin);
    freopen("brave.out" , "w" , stdout);
    lg[1] = 0;
    for(int i = 2;i <= 500000;i ++)
    {
        lg[i] = lg[i / 2] + 1;
    }
    cin >> c >> T;
    while(T --)
    {
        solve();
    }
    return 0;
}
/*
0 1
6 6
30 2 1 2 1 1 
-6 -4 -2 0 2 4 
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

6 7 7 8 8 6
*/