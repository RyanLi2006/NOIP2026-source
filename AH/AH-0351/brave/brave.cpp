#include <bits/stdc++.h>
using namespace std;
//真的想哭了
//为什么每年都要出这种马两他特别大的题.
//多测清空
#define int long long 
int n,q,a[500005],x[500005],s[500005],st1[20][500005],c[500005],st2[20][500005],lg[500005],b[500005];
int query1(int l,int r)
{
    int k = lg[r - l + 1];
    return max(st1[k][l],st1[k][r - (1 << k) + 1]);
}
int query2(int l,int r)
{
    int k = lg[r - l + 1];
    return max(st2[k][l],st2[k][r - (1 << k) + 1]);
}
int jumpltor(int pos,int x)
{
    int l = pos - 1,r = n,mid,ans = -1;
    while (l <= r)
    {
        mid = (l + r) >> 1;
        if (query1(pos - 1,mid) <= x - s[pos - 1])
        {
            ans = mid;
            l = mid + 1;
        }
        else r = mid - 1;
    }
    return ans;
}
int jumprtol(int pos,int x)
{
    int l = 1,r = pos + 1,mid,ans = -1;
    while (l <= r)
    {
        mid = (l + r) >> 1;
        if (query2(mid,pos + 1) <= x + s[pos])
        {
            ans = mid;
            r = mid - 1;
        }
        else l = mid + 1;
    }
    return ans;
}
void solve()
{
    cin >> n >> q;
    for (int i = 1;i <= n;i++) cin >> a[i];
    for (int i = 1;i <= n;i++) cin >> x[i]; 
    for (int i = 1;i <= n;i++) s[i] = s[i - 1] + a[i];   
    for (int i = 0;i < n;i++) b[i] = a[i + 1] - s[i];
    b[n] = LLONG_MIN;
    for (int i = 0;i <= n;i++) st1[0][i] = b[i];
    for (int j = 1;j <= 19;j++)
    {
        for (int i = 0;i + (1 << j) - 1 <= n;i++) st1[j][i] = max(st1[j - 1][i],st1[j - 1][i + (1 << (j - 1))]);
    }
    for (int i = 2;i <= n + 1;i++) c[i] = s[i - 1] + a[i - 1];
    c[1] = LLONG_MIN;
    for (int i = 0;i <= n;i++) st2[0][i] = c[i];
    for (int j = 1;j <= 19;j++)
    {
        for (int i = 1;i + (1 << j) - 1 <= n + 1;i++) st2[j][i] = max(st2[j - 1][i],st2[j - 1][i + (1 << (j - 1))]);
    }
  //  cout<<jumpltor(3,17)<<endl;
    while (q--)
    {
        int b,y,r;
        cin >> b >> y >> r;
        int ljd = b;
        int ll = 1,rr = n,mid,ans = -1;
        while (ll <= rr)
        {
            mid = (ll + rr) >> 1;
            if (x[mid] > y) ans = mid,rr = mid - 1;
            else ll = mid + 1;
        }
        r = r - (x[ans] - y);
        if (ans == -1 || r < 0)
        {
            cout << b << ' ';
            continue;
        }
        int tl = ans,tr = ans - 1,f = 0,bh = 1;
        if (a[ans] <= b) 
        {
            tl = tr = ans;
            b = b + a[ans];
        }
        else 
        {
            if (ans != 1 && a[ans - 1] <= b && r >= x[ans] - x[ans - 1])
            {
                r = r - x[ans] + x[ans - 1];
                b = b + a[ans - 1];
                tl = tr = ans - 1;
                f = 1;
            }
            else 
            {
                cout << b << ' ';
                continue;
            }
        }
        while (1)
        {
          //  cout<<"NEWWW:"<<tl<<' '<<tr<<' '<<b<<endl;
            if (f == 0 && tr == n) break;
            if (f == 1 && tl == 1) break;
            if (f == 0)
            {
                int now = min(n,jumpltor(tr,ljd) + 1ll);
                if (now == tr || now == 0) 
                {
                    if (bh == 0) break;
                    bh = 0;
                    f = 1 - f;
                    continue;
                }
                bh = 1;
                if (r < x[now] - x[tl])
                {    
                    ll = 1,rr = n,ans = -1;
                    while (ll <= rr)
                    {
                        mid = (ll + rr) >> 1;
                        if (x[mid] - x[tl] <= r) ans = mid,ll = mid + 1;
                        else rr = mid - 1;
                    }
                    if (tr < ans) b = b + s[ans] - s[tr];
                    break;
                }
                else 
                {
                    r = r - (x[now + 1] - x[tl]) - (x[now + 1] - x[now]);
                    b = b + s[now] - s[tr];
                    tr = now;
                    if (r < 0) break;
                }
                if (tr == n) break;
            }
            else 
            {
                int now = max(1ll,jumprtol(tl,ljd) - 1ll);
               // cout<<tl<<' '<<b<<' '<<"jumpt2o"<<now<<endl;
                if (now == tl || now <= 0) 
                {
                    if (bh == 0) break;
                    bh = 0;
                    f = 1 - f;
                    continue;
                }
                bh = 1;
                if (r < x[tr] - x[now])
                {    
              //      cout<<"erfen\n";
                    ll = 1,rr = n,ans = -1;
                    while (ll <= rr)
                    {
                        mid = (ll + rr) >> 1;
                        if (x[tr] - x[mid] <= r) ans = mid,rr = mid - 1;
                        else ll = mid + 1;
                    }
                    if (ans < tl) b = b + s[tl - 1] - s[ans - 1];
                    break;
                }
                else 
                {
                    r = r - (x[tr] - x[now - 1]) - (x[now] - x[now - 1]);
                    if (now - 1 < tl - 1) b = b + s[tl - 1] - s[now - 1];
                    tl = now;
                }
                if (tl == 1) break;
            }
           // cout<<'R'<<' '<<r<<endl;
            f = 1 - f;
        }
       // cout<<tl<<' '<<tr<<'\n';
        cout << b << ' ';
    }
    cout << '\n';
    //这里一定要注意我们刚刚fake导致的边界处理
    //l->r 要+1 
    //r->l 要-1
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    for (int i = 2;i <= 500000;i++) lg[i] = lg[i >> 1] + 1;
    int c,T;
    cin >> c >> T;
    while (T--) solve();
    return 0;
}
