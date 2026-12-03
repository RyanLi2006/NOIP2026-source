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
    int len = lg[(r - l + 1)];
    return max(st[l][len] , st[r - (1 << len) + 1][len]);
}
int query2(int l , int r)
{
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
            b = upper_bound(x + 1 , x + n + 1 , p) - x;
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
            //cout << p << " -> " << x[l] << " " << z << endl << "\n";
            int dis = x[l] - p;
            if(dis > rd)
            {
                int tmp = upper_bound(x + 1 , x + n + 1 , p + rd) - x - 1;
                z += pre[tmp] - pre[rr];
                return z;
            }
            int tmp = z;
            if(tmp - pre[b - 1] >= query(b , l))
            {
                z += pre[n] - pre[rr];
                return z;
            }
            z += pre[l - 1] - pre[rr];
            //if(!firstt)
            {
                rd -= dis * 2;
                rd -= p - x[ll - 1];
                if(rd < 0) return z;
                p = x[ll];
                rr = l - 1;
                dir = -dir;
            }
            /*else
            {
                rd -= dis * 2;
                if(rd < 0) return z;
                rr = b;
                dir = -dir;
                cout << rd << " " << ll << " " << rr << " " << p << endl;
            }*/
        }
        else
        {
            int b = lower_bound(x + 1 , x + n + 1 , p) - x - 1;
            //cout << "bbb=" << b << " " << p << endl;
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
            int dis = p - x[l];
            if(dis > rd)
            {
                int tmp = lower_bound(x + 1 , x + n + 1 , p - rd) - x;
                z += pre[ll - 1] - pre[tmp - 1];
                return z;
            }
            int tmp = z;
            if(tmp + pre[b] >= query2(l , b))
            {
                z += pre[ll - 1];
                return z;
            }
            //cout << ll << " " << l << " " << z << endl << "\n";
            z += pre[ll - 1] - pre[l];
            rd -= dis * 2;
            rd -= x[rr + 1] - p;
            if(rd < 0) return z;
            p = x[rr];
            ll = l + 1;
            dir = -dir;
        firstt = 0;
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
        st2[i][0] = a[i] + pre[i];
    }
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
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/

/*
0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000


27 27 27 27 28 29
*/

/*
0 1
6 6
8 30 8 1 1 1 
-6 -4 -2 0 2 4 
12 -5 2
12 -5 3
12 -5 4
11 -5 1000
12 -5 1000
13 -5 1000

12 20 20 19 20 21
*/