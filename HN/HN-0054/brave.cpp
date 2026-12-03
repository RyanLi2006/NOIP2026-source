#include <bits/stdc++.h>
#define int long long
#define all(v) v.begin(),v.end()
#define fro(i,a,b) for (int i = a; i <= b; i++)
#define PII std::pair<int,int>
using namespace std;
bool _bg_;
inline void chkmin (int& x , int y) { (x > y) && (x = y); }
inline void chkmax (int& x , int y) { (x < y) && (x = y); }
mt19937 rnd (time (0));
const int N = 5e5 + 5;

#define ls (o << 1)
#define rs (o << 1 | 1)

struct seg2
{
    int f[N << 2] , v[N << 2];
    inline void push_up (int o)
    {
        f[o] = std :: max (f[ls] , f[rs]);
    }
    inline void build (int o , int l , int r , int* c)
    {
        f[o] = v[o] = 0;
        if (l == r) return f[o] = c[l] , void ();
        int mid = l + r >> 1;
        build (ls , l , mid , c) , build (rs , mid + 1 , r , c);
        push_up (o);
    }
    inline void tag (int o , int val)
    {
        f[o] += val , v[o] += val;
    }
    inline void push_down (int o)
    {
        if (!v[o]) return ;
        tag (ls , v[o]) , tag (rs , v[o]);
        v[o] = 0;
    }
    inline void change (int o , int l , int r , int x , int y , int val)
    {
        if (l == x && r == y) return tag (o , val);
        int mid = l + r >> 1; push_down (o);
        if (y <= mid) change (ls , l , mid , x , y , val);
        else if (x > mid) change (rs , mid + 1 , r , x , y , val);
        else change (ls , l , mid , x , mid , val) , change (rs , mid + 1 , r , mid + 1 , y , val);
        push_up (o);
    }
    inline int query (int o , int l , int r , int x , int val) // query pre
    {
        if (l == r) return (f[o] > val ? l : l + 1);
        int mid = l + r >> 1; push_down (o);
        if (x > mid) return query (rs , mid + 1 , r , x , val);
        if (f[ls] <= val) return query (rs , mid + 1 , r , x , val);
        else return query (ls , l , mid , x , val);
    }
    inline void assign (int o , int l , int r , int x , int val)
    {
        if (l == r) return f[o] = val , void ();
        int mid = l + r >> 1; push_down (o);
        if (x <= mid) assign (ls , l , mid , x , val);
        else assign (rs , mid + 1 , r , x , val);
        push_up (o);
    }
} t2;
struct seg1
{
    int f[N << 2] , v[N << 2];
    inline void push_up (int o)
    {
        f[o] = std :: max (f[ls] , f[rs]);
    }
    inline void build (int o , int l , int r , int* c)
    {
        f[o] = v[o] = 0;
        if (l == r) return f[o] = c[l] , void ();
        int mid = l + r >> 1;
        build (ls , l , mid , c) , build (rs , mid + 1 , r , c);
        push_up (o);
    }
    inline void tag (int o , int val)
    {
        f[o] += val , v[o] += val;
    }
    inline void push_down (int o)
    {
        if (!v[o]) return ;
        tag (ls , v[o]) , tag (rs , v[o]);
        v[o] = 0;
    }
    inline void change (int o , int l , int r , int x , int y , int val)
    {
        if (l == x && r == y) return tag (o , val);
        int mid = l + r >> 1; push_down (o);
        if (y <= mid) change (ls , l , mid , x , y , val);
        else if (x > mid) change (rs , mid + 1 , r , x , y , val);
        else change (ls , l , mid , x , mid , val) , change (rs , mid + 1 , r , mid + 1 , y , val);
        push_up (o);
    }
    inline int query (int o , int l , int r , int x , int val) // query pre
    {
        if (l == r) return (f[o] > val ? l : l - 1);
        int mid = l + r >> 1; push_down (o);
        if (x <= mid) return query (ls , l , mid , x , val);
        if (f[rs] <= val) return query (ls , l , mid , x , val);
        else return query (rs , mid + 1 , r , x , val);
    }
    inline void assign (int o , int l , int r , int x , int val)
    {
        if (l == r) return f[o] = val , void ();
        int mid = l + r >> 1; push_down (o);
        if (x <= mid) assign (ls , l , mid , x , val);
        else assign (rs , mid + 1 , r , x , val);
        push_up (o);
    }
} t1;

int C , T ;
int n , m ;
int a[N] , x[N] , ans[N] , c[N] ;
int pre[N] , suf[N] ;
struct qry { int b , y , r , id; } ;
std :: vector < qry > t[N] ;

inline int query (int l , int r) { if (l > r) return 0; return pre[r] - pre[l - 1]; }

inline int solve (int b , int y , int r , int pos)
{
    bool op = 1;
    int cnt = 0 , bl = 0 , br = 0;
    int L = pos , R = pos + 1;
    while (1)
    {
        if (++cnt > 2 || r <= 0) break;
        if (op)
        {
            int nxt = t2.query (1 , 1 , n , R , bl + b);
            // cerr << y << " " << R << " " << nxt << "\n";
            // cerr << b + bl + br << " " << R << " " << nxt << "\n";
            if (r >= abs (x[min (nxt , n)] - y))
            {
                r -= abs (x[min (nxt , n)] - y);
                br += query (R , nxt - 1);
                y = x[min (nxt , n)];
                if (nxt > n) break;
            }
            else 
            {
                nxt = upper_bound (x + 1 , x + n + 1 , y + r) - x;
                if (nxt <= R) break;
                br += query (R , nxt - 1);
                y = x[nxt - 1] , r = 0;
                break;
            }
            if (nxt > R) cnt = 0;
            R = nxt , op ^= 1;
        }
        else 
        {
            int nxt = t1.query (1 , 1 , n , L , br + b);
            if (r >= abs (x[max (nxt , 1ll)] - y))
            {
                r -= abs (x[max (nxt , 1ll)] - y);
                bl += query (nxt + 1 , L);
                y = x[max (nxt , 1ll)];
                if (nxt < 1) break;
            }
            else 
            {
                nxt = lower_bound (x + 1 , x + n + 1 , y - r) - x;
                if (nxt > L) break;
                br += query (nxt , L);
                y = x[nxt] , r = 0;
                break;
            }
            if (nxt < L) cnt = 0;
            L = nxt , op ^= 1;
        }
    }
    return b + bl + br;
}
int sub = 0;
inline void FakeMain ()
{
    std :: cin >> n >> m;
    fro (i , 1 , n) cin >> a[i] , pre[i] = pre[i - 1] + a[i];
    fro (i , 1 , n) cin >> x[i];
    // sub++;
    // if (sub == 10)
    // {
    //     cerr << n << " " << m << "\n";
    //     fro (i , 1 , n) cerr << a[i] << " \n"[i == n];
    //     fro (i , 1 , n) cerr << x[i] << " \n"[i == n];
    // }
    suf[n + 1] = 0;
    for (int i = n; i ; i--) suf[i] = suf[i + 1] + a[i];
    fro (i , 1 , n) c[i] = 0;
    t1.build (1 , 1 , n , c);
    fro (i , 1 , n) c[i] = a[i] - pre[i - 1];
    t2.build (1 , 1 , n , c);
    fro (i , 1 , m)
    {
        int b , y , r;
        cin >> b >> y >> r;
        // if (sub == 10) cerr << b << " " << y << " " << r << "\n";
        int pos = std :: lower_bound (x + 1 , x + n + 1 , y) - x - 1;
        t[pos].push_back ({b , y , r , i});
    }
    fro (i , 0 , n)
    {
        for (auto j : t[i])
            ans[j.id] = solve (j.b , j.y , j.r , i);
        if (i + 1 <= n)
        {
            t1.change (1 , 1 , n , i + 1 , i + 1 , a[i + 1]);
            if (i >= 1) t1.change (1 , 1 , n , 1 , i , -a[i + 1]);
            t2.change (1 , 1 , n , i + 1 , n , a[i + 1]);
            t2.assign (1 , 1 , n , i + 1 , 0);
        }
        t[i].clear ();
    }
    fro (i , 1 , m) std :: cout << ans[i] << " "; std :: cout << "\n";
}

bool _ed_;
signed main ()
{
    freopen ("brave.in" , "r" , stdin);
    freopen ("brave.out" , "w" , stdout);
    ios::sync_with_stdio (0); cin.tie (0); cout.tie (0);
    for (cin >> C >> T; T--; FakeMain ());
    cerr << "\nMemory: " << fabs (&_bg_ - &_ed_) / 1024. / 1024. << "Mib\n";
    return 0;
}