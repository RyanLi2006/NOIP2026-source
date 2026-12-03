#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int Head = 500001;
constexpr int End = 500002;
int c,t,n,q;
int a[500005],x[500005];
int L[500005],R[500005];
inline void add(int x,int y)
{
    R[x] = y;L[y] = x;
    return;
}
inline void del(int x)
{
    add(L[x],R[x]);
    return;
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
        }
        for(int i = 1;i <= n;i++)
        {
            cin >> x[i];
        }
        while(q--)
        {
            int b,y,r;
            cin >> b >> y >> r;
            add(Head,1);
            for(int i = 1;i < n;i++)
            {
                add(i,i+1);
            }
            add(n,End);
            if(x[n] < y)
            {
                cout << b << " ";
                continue;
            }
            int pos = lower_bound(x+1,x+n+1,y)-x;
            if(x[pos]-y > r)
            {
                cout << b << " ";
                continue;
            }
            int tme = x[pos]-y;
            int d = 1;
            int lst1pos = -1,lst1b = -1,lst1d = 0;
            int lst2pos = -1,lst2b = -1,lst2d = 0;
            while(tme <= r && pos != Head && pos != End)
            {
                if(a[pos] <= b)
                {
                    b += a[pos];
                    del(pos);
                }
                else
                {
                    d *= -1;
                }
                if(d == 1)
                {
                    tme += x[R[pos]]-x[pos];
                    pos = R[pos];
                }
                else
                {
                    tme += x[pos]-x[L[pos]];
                    pos = L[pos];
                }
                if(pos == lst2pos && b == lst2b && d == lst2d)
                {
                    break;
                }
                lst2pos = lst1pos;lst2b = lst1b;lst2d = lst1d;
                lst1pos = pos;lst1b = b;lst1d = d;
            }
            cout << b << " ";
        }
        cout << "\n";
    }
    return 0;
}
/*
*/