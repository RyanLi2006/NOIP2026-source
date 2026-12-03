#include <iostream>
#include <algorithm>
#include <cstdio>
#include <vector>
#define int long long
using namespace std;

// zjx is like a monster. He is going to AKIOI!

struct zjx
{
    int position;
    int ability;
};

zjx csy[500005];
int a[500005];
int x[500005];
int n,q;

bool cmp(zjx a,zjx b)
{
    return a.position < b.position;
}

/*



int a[100005];
int w[400005];// binary search on segtree?
int lzy[400005];

void push_up(int u)
{
    w[u] = w[u << 1] + w[u << 1 | 1];
}

void build(int u,int l,int r)
{
    if(l == r)
    {
        w[u] = a[l];
    }
    else
    {
        int mid = (l + r) >> 1;
        build(u << 1,l,mid);
        build(u << 1 | 1,mid + 1,r);
        push_up(u);
    }
}

bool inrange(int l,int r,int L,int R)
{
    return L <= l && r <= R;
}

bool outofrange(int l,int r,int L,int R)
{

    return R < l || r < L;
}

void make_tag(int u,int l,int r,int x)
{
    w[u] += (r - l + 1) * x;
    lzy[u] += x;
}

void push_down(int u,int l,int r)
{
    int mid = (l + r) >> 1;
    make_tag(u << 1,l,mid,lzy[u]);
    make_tag(u << 1 | 1,mid + 1,r,lzy[u]);
    lzy[u] = 0;
}

int query(int u,int l,int r,int L,int R)
{
    if(inrange(l,r,L,R))
    {
        return w[u];
    }
    else if(!outofrange(l,r,L,R))
    {
        push_down(u,l,r);
        int mid = (l + r) >> 1;
        return query(u << 1,l,mid,L,R) + query(u << 1 | 1,mid + 1,r,L,R);
    }
    else
    {
        return 0;
    }
}

void update(int u,int l,int r,int L,int R,int x)
{
    if(inrange(l,r,L,R))
    {
        make_tag(u,l,r,x);
    }
    else if(!outofrange(l,r,L,R))
    {
        push_down(u,l,r);
        int mid = (l + r) >> 1;
        update(u << 1,l,mid,L,R,x);
        update(u << 1 | 1,mid + 1,r,L,R,x);
        push_up(u);
    }
    else
    {
        return ;
    }
}

*/

int abss(int a)
{
    if(a < 0)
    {
        return -a;
    }
    else
    {
        return a;
    }
}

int cys[500005];
int szj[500005];
int last[500005];
int arr[500005];

void init()
{
    for(int i = 1;i <= n;i++)
    {
        cys[i] = i + 1;
        szj[i] = i - 1;
        arr[i] = a[i];
        last[i] = 0;
    }
}

void qry(int b,int y,int r)
{
    init();
    // b: attack y:coordinate r: the total time;
    bool dir = 1;
    // first jump into a monster
    int pos = lower_bound(x + 1,x + 1 + n,y) - x;
    if(pos == n + 1)
    {
        cout << b << ' ';
        return;
    }
    if(x[pos] - y > r)
    {
        cout << b << ' ';
        return;
    }
    r -= x[pos] - y;
    int lft = b;
    while(1 <= pos && pos <= n)
    {
        // cout << pos << " " << lft << '\n';
        /*
        for(int i = 1;i <= n;i++)
        {
            cout << cys[i] << " ";
        }
        cout << '\n';
        for(int i = 1;i <= n;i++)
        {
            cout << szj[i] << " ";
        }
        cout << '\n';
        */
        if(last[pos] == lft)
        {
            cout << lft << ' ';
            break;
        }
        last[pos] = lft;
        if(a[pos] <= lft)
        {
            lft += a[pos];
            int l = szj[pos];
            int r = cys[pos];
            szj[r] = l;
            cys[l] = r;
        }
        else
        {
            dir = !dir;
        }
        int nxt;
        if(dir)
        {
            nxt = cys[pos];
        }
        else
        {
            nxt = szj[pos];
        }
        if(nxt > n || nxt < 1 || abss(x[nxt] - x[pos]) > r)
        {
            cout << lft <<  ' ';
            return;
        }
        else
        {
            r -= abss(x[nxt] - x[pos]);
            pos = nxt;
        }
    }
}

int tet = 0;

void solve()
{
    cin >> n >> q;
    for(int i = 1;i <= n;i++)
    {
        cin >> csy[i].ability;
    }
    for(int i = 1;i <= n;i++)
    {
        cin >> csy[i].position;
    }
    sort(csy + 1,csy + 1 + n,cmp);
    for(int i = 1;i <= n;i++)
    {
        a[i] = csy[i].ability;
        x[i] = csy[i].position;
        // cout << a[i] << " ";
    }
    /*
    if(tet == 147)
    {
        cout << n << " " << q << '\n';
        for(int i = 1;i <= n;i++)
        {
            cout << a[i] << ' ';
        }
        cout << '\n';
        for(int i = 1;i <= n;i++)
        {
            cout << x[i] << ' ';
        }
        cout << '\n';
    }
    */
    for(int i = 1;i <= q;i++)
    {
        int b,y,r;
        cin >> b >> y >> r;
        qry(b,y,r);
    }
    cout << '\n';
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin >> c >> t;
    for(int i = 1;i <= t;i++)
    {
        tet = i;
        solve();
    }
    return 0;
}

/*
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2
*/
