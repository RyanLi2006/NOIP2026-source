#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N = 5e5+10;
int n, q, a[N], x[N], b[N], y[N], r[N];

int s[N], stk[N], top, sv[N];
struct node{ int b, y, r, id; };
bool cmpy1(node x, node y)
{ return x.y > y.y; }
bool cmpy2(node x, node y)
{ return x.y < y.y; }
bool cmpi(node x, node y)
{ return x.id < y.id; }
node w[N];

int qb(int b)
{
    int ans=0,l=1,r=top;
    while(l <= r)
    {
        int mid = (l+r)>>1;
        if(sv[mid] <= b)
            ans=max(mid, ans), r = mid-1;
        else l = mid+1;
    }
    if(ans == 0) return 0;
    return stk[ans-1]-1;
}

int qb2(int b)
{
    int ans=n+1, l=1, r=top;
    while(l <= r)
    {
        int mid = (l+r)>>1;
        if(sv[mid] <= b)
            ans = min(ans, mid), r = mid-1;
        else l = mid+1;
    }
    if(ans == n+1) return n+1;
    return stk[ans-1]+1;
}

void calc()
{
    cin >>n >>q;
    if(n<=2000 && q<=2000)
    {
        for(int i=1; i<=n; i++)
            cin >>a[i];
        for(int i=1; i<=n; i++)
            cin >>x[i];
        for(int i=1; i<=n; i++)
            cin >>b[i] >>y[i] >>r[i];
        for(int i=1; i<=q; i++)
        {
            int u;
            for(u=1; u<=n; u++)
                if(x[u] > y[i]) break;
            if(x[u] < y[i])
            {
                cout <<b[i] <<' ';
                continue;
            }
            int l=u-1, rt=u, v=y[i], f=1;
            while(r[i]>0)
            {
                if(f == 1)
                {
                    if(rt == n+1) break;
                    r[i] -= x[rt]-v;
                    if(r[i] < 0) break;
                    v = x[rt];
                    if(b[i] >= a[rt]) b[i]+=a[rt], rt++;
                    else f=0;
                }
                else
                {
                    if(l == 0) break;
                    r[i] -= v-x[l];
                    if(r[i] < 0) break;
                    v = x[l];
                    if(b[i] >= a[l]) b[i]+=a[l], l--;
                    else f = 1;
                }
            }
            cout <<b[i] <<(i==q?"":" ");
        }
        cout <<'\n';
        return;
    }
    for(int i=1; i<=n; i++)
    {
        cin >>a[i];
        s[i] = s[i-1]+a[i];
    }
    for(int i=1; i<=n; i++)
        cin >>x[i];
    for(int i=1; i<=q; i++)
    {
        cin >>w[i].b >>w[i].y >>w[i].r;
        w[i].id = i;
    }
    sort(w+1, w+q+1, cmpy1);
    int cur=1, jb=0; stk[0]=n+1, top=0, x[0]=-1e18, x[n+1]=1e18;
    for(int i=n; i>=0; i--)
    {
        while(cur<=q && w[cur].y > x[i])
        {
            if(top)
            {
                int u = min(qb(w[cur].b+jb), 1ll*(upper_bound(x+i+1, x+n+1, w[cur].y+w[cur].r)-x-1));
                if(u == 0) u = i;
                w[cur].b += s[u]-s[i];//cout << qb(w[cur].b+jb)<<" " <<i <<'\n';
                w[cur].r -= x[u+1]-w[cur].y+x[u+1]-x[i]; w[cur].y = x[i];
            }
            else w[cur].r = 0;
            cur++;
        }
        jb +=a[i];
        while(top && sv[top]<=a[i]+jb) top--;
        stk[++top] = i; sv[top] = a[i]+jb;
    }
    /*
    sort(w+1, w+q+1, cmpi);
    for(int i=1; i<=q; i++)
        cout <<w[i].b <<" "<<w[i].y <<" " <<w[i].r <<'\n';
    cout <<'\n';
    */
    sort(w+1, w+q+1, cmpy2);
    cur=1, top=0, stk[0] = 0, jb = 0;
    for(int i=1; i<=n+1; i++)
    {
        while(cur<=q && w[cur].y < x[i])
        {
            if(top && w[cur].r>0)
            {
                int u = max(qb2(w[cur].b+jb), 1ll*(upper_bound(x+1, x+i, w[cur].y-w[cur].r)-x));
                if(u < i) 
                    w[cur].b += s[i-1]-s[u-1];
            }
            cur++;
        }
        jb +=a[i];
        while(top && sv[top]<=a[i]+jb) top--;
        stk[++top] = i; sv[top] = a[i]+jb;
    }
    sort(w+1, w+q+1, cmpi);
    for(int i=1; i<=q; i++)
        cout <<w[i].b <<' ';
    cout <<'\n';
}

signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c, t;
    cin >>c >>t;
    while(t--)
    {
        calc();
    }
    return 0;
}