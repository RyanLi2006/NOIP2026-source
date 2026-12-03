#include <bits/stdc++.h>
using namespace std;
const int MAXN = 5e5 + 12;
int n,q;
long long a[MAXN],s[MAXN];
long long pos[MAXN];
int L,R,idl,idr;
vector<int> p1[MAXN],p2[MAXN];
inline int find1(int r,long long b)
{
    for (;idr<p1[R].size();idr++)
    {
        int i = p1[R][idr];
        if (i>=r&&b+s[i-1]-s[r-1]<a[i]) return i;
    }
    return n+1;
}
inline int find2(int l,long long b)
{
    for (;idl<p2[L].size();idl++)
    {
        int i = p2[L][idl];
        if (i<=l&&b+s[l]-s[i]<a[i]) return i;
    }
    return 0;
}
long long solve(long long b,long long x,long long t)
{
    int r = upper_bound(pos+1,pos+n+1,x) - pos;
    int l = r-1;
    int tp = 1;
    L = l,R = r;
    idl = 0,idr = 0;
    while (1)
    {
        if (a[l]>b&&a[r]>b) return b;
        if (tp==1)
        {
            long long d = pos[r]-x;
            if (t<d) return b;
            t -= d,x = pos[r];
            int id = find1(r,b);
            if (pos[id]-x<=t)
            {
                t -= pos[id]-x,x = pos[id];
                b += s[id-1] - s[r-1];
                r = id;
            }
            else 
            {
                id = upper_bound(pos+1,pos+n+1,x+t) - pos - 1;
                b += s[id] - s[r-1];
                return b;
            }
            tp = 0;
        }
        else 
        {
            long long d = x - pos[l];
            if (t<d) return b;
            t -= d,x = pos[l];
            int id = find2(l,b);
            if (x-pos[id]<=t)
            {
                t -= x - pos[id],x = pos[id];
                b += s[l] - s[id];
                l = id;
            }
            else 
            {
                int id = lower_bound(pos+1,pos+n+1,x-t) - pos;
                b += s[l] - s[id-1];
                return b;
            }
            tp = 1;
        }
    }
}
void work()
{
    cin >> n >> q;
    a[0] = a[n+1] = 0;
    pos[0] = -1e18,pos[n+1] = 1e18;
    for (int i=0;i<=n+1;i++) p1[i].clear(),p2[i].clear();
    for (int i=1;i<=n;i++) cin >> a[i];
    for (int i=1;i<=n;i++) cin >> pos[i];
    for (int i=1;i<=n+1;i++) s[i] = s[i-1] + a[i];
    for (int r=1;r<=n;r++)
    {
        for (int l=r;l>=1;l--)
        {
            if (s[r-1]-s[l-1]<a[r])
            {
                p1[l].push_back(r);
            }
            else break;
        }
    }
    for (int l=n;l>=1;l--)
    {
        for (int r=l;r<=n;r++)
        {
            if (s[r]-s[l]<a[l])
            {
                p2[r].push_back(l);
            }
            else break;
        }
    }
    while (q--)
    {
        long long b,x,t;cin >> b >> x >> t;
        cout << solve(b,x,t) << ' ';
    }
    cout << '\n';
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c,t;cin >> c >> t;
    while (t--) work();
    return 0;
}