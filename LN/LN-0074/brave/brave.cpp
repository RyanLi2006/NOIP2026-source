#include<bits/stdc++.h>
using namespace std;
struct node
{
    int x,a;
    bool operator<(const node k) const{
            return x > k.x;
    }
}l[500005];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int c,ti,n,q,b,y,t;
    cin >> c >> ti;
    while (ti--)
    {
        cin >> n >> q;
        for (int i = 1;i <= n;i++) cin >> l[i].a;
        for (int i = 1;i <= n;i++) cin >> l[i].x;
        sort(l+1,l+n+1);

        while (q--)
        {
            cin >> b >> y >> t;
            int l1 = 1,r = n;
            while (l1 <= r)
            {
                int mid = (l1+r)/2;
                if (l[mid].x >= y) r = mid-1;
                else l1 = mid+1;
            }
            l1++;
            if (l1 < 1) l1 = 1;
            if (l1 > n) l1 = n;
            int pos = l1,d=1;
            while (1)
            {
                t -= abs(l[pos].x - y);
                if (t < 0) {cout << b << ' '; break;}
                if (t == 0)
                {
                    //cout << b>l[pos].a ? b+l[pos].a : b << '\n';
                    if (b > l[pos].a) cout << b+l[pos].a << ' ';
                    else cout << b << ' ';
                    break;
                }
                else
                {
                    if (b >= l[pos].a)
                    {
                        b += l[pos].a;
                        y = l[pos].x;
                        pos = pos+d;

                        if (pos > n) {cout << b << ' '; break;}
                    }
                    else
                    {
                        y = l[pos].x; d =-d;
                        pos = pos+d;

                        if (pos < 1) {cout << b << ' '; break;}
                    }
                }
            }
        }
        cout << '\n';
        for (int i = 1;i <= n;i++) l[i].a=0;
        for (int i = 1;i <= n;i++) l[i].x = 0;
    }
    return 0;
}
