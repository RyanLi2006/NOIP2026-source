#include<iostream>

#define int long long

using namespace std;

const int N = 5e5 + 5;
int n,q,a[N],x[N],sum[N];

void solve1()
{
    int y,b,t;
    cin >> b >> y >> t;
    if(y > x[n])
    {
        cout << b << " ";
        return ;
    }
    int L,R,pd = 1;
    for(int i = 1; i <= n; i++)
        if(x[i] >= y)
        {
            t -= x[i] - y;
            if(t < 0)
            {
                cout << b << " ";
                return ;
            }
            R = i; L = i - 1;
            break;
        }

    while(1)
    {
        if(t < 0)
        {
            cout << b << " ";
            return ;
        }
        if(pd == 1)
        {
            if(a[R] <= b)
            {
                b += a[R];
                R++;
                if(R > n)
                {
                    cout << b << " ";
                    return ;
                }
                t -= x[R] - x[R - 1];
                
            }
            else
            {
                pd ^= 1;
                t -= x[R] - x[L];
                if(L == 0)
                {
                    cout << b << " ";
                    return ;
                }
                if(b < a[L])
                {
                    cout << b << " ";
                    return ;
                }
            }
        }
        else
        {
            if(a[L] <= b)
            {
                b += a[L];
                L--;
                if(L == 0)
                {
                    cout << b << " ";
                    return ;
                }
                t -= x[L + 1] - x[L];
                
            }
            else
            {
                pd ^= 1;
                t -= x[R] - x[L];
                if(R == n + 1)
                {
                    cout << b << " ";
                    return ;
                }
                if(b < a[R])
                {
                    cout << b << " ";
                    return ;
                }
            }
        }
    }
}

void solve()
{
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> a[i];
    for(int i = 1; i <= n; i++) cin >> x[i];

    while(q--) solve1();
    cout << "\n";
   
}

int query(int sum[],int l,int r)
{
    return sum[r] - sum[l - 1];
}

void solve3()
{
    int y,b,t;
    cin >> b >> y >> t;
    if(y > x[n])
    {
        cout << b << " ";
        return ;
    }
    int it = lower_bound(x + 1,x + 1 + n,y) - x;
    int L,R,pd = 1;

    // if(x[it] < y)
    // {
        // cout << "WA\n";
        // exit(0);
    // }
    
    t -= x[it] - y;
    if(t < 0)
    {
        cout << b << " ";
        return ;
    }
    R = it; L = it - 1;

    // if(b >= 30)
    // {
    //     int l = R,r = n,res = R;
    //     while(l <= r)
    //     {
    //         int mid = (l + r) >> 1;
    //         if(t >= x[mid] - x[R]) res = mid,l = mid + 1;
    //         else r = mid - 1; 
    //     }
    //     b += query(sum,R,res);
    //     cout << b << " ";
    //     return ;
    // }
    

    while(1)
    {
        if(t < 0)
        {
            cout << b << " ";
            return ;
        }
        if(b >= 30)
        {
            if(pd)
            {
                int l = R,r = n,res = R;
                while(l <= r)
                {
                    int mid = (l + r) >> 1;
                    if(t >= x[mid] - x[R]) res = mid,l = mid + 1;
                    else r = mid - 1; 
                }
                b += query(sum,R,res);
                cout << b << " ";
                return ;
            }
            else
            {
                int l = 1,r = L,res = L;
                while(l <= r)
                {
                    int mid = (l + r) >> 1;
                    if(t >= x[L] - x[mid]) res = mid,r = mid - 1;
                    else l = mid + 1;
                }
                b += query(sum,res,L);
                cout << b << " ";
                return ;
            }
        }
        if(pd == 1)
        {
            if(a[R] <= b)
            {
                b += a[R];
                R++;
                if(R > n)
                {
                    cout << b << " ";
                    return ;
                }
                t -= x[R] - x[R - 1];
                
            }
            else
            {
                pd ^= 1;
                t -= x[R] - x[L];
                if(L == 0)
                {
                    cout << b << " ";
                    return ;
                }
                if(b < a[L])
                {
                    cout << b << " ";
                    return ;
                }
            }
        }
        else
        {
            if(a[L] <= b)
            {
                b += a[L];
                L--;
                if(L == 0)
                {
                    cout << b << " ";
                    return ;
                }
                t -= x[L + 1] - x[L];
                
            }
            else
            {
                pd ^= 1;
                t -= x[R] - x[L];
                if(R == n + 1)
                {
                    cout << b << " ";
                    return ;
                }
                if(b < a[R])
                {
                    cout << b << " ";
                    return ;
                }
            }
        }
    }
}

void solve2()
{
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> a[i],sum[i] = sum[i - 1] + a[i];
    for(int i = 1; i <= n; i++) cin >> x[i];

    while(q--) solve3();
    cout << "\n";
}

int f[N];
void solve5()
{
    int b,y,t;
    cin >> b >> y >> t;
    int l = 1,r = n,res = 0;
    while(l <= r)
    {
        int mid = (l + r) >> 1;
        if(t >= x[mid] - y) res = mid,l = mid + 1;
        else r = mid - 1;
    }
    if(res == 0)
    {
        cout << b << " ";
        return ;
    }

    l = 1,r = res,res = 0;
    while(l <= r)
    {
        int mid = (l + r) >> 1;
        if(b >= f[mid]) res = mid,l = mid + 1;
        else r = mid - 1;
    }
    if(res == 0)
    {
        cout << b << " ";
        return ;
    }

    cout << b + query(sum,1,res) << " ";
}

void solve4()
{
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> a[i],sum[i] = sum[i - 1] + a[i],f[i] = max(a[i] - sum[i - 1],f[i - 1]);
    for(int i = 1; i <= n; i++) cin >> x[i];

    while(q--) solve5();
    cout << "\n";
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    int c,T; cin >> c >> T;
    if(c >= 15 && c <= 17) while(T--) solve4();
    else if(c >= 10 && c <= 12) while(T--) solve2();
    else while(T--) solve();
}