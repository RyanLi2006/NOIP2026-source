#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
constexpr int maxn=5e5+10;
int C,T;
int n,m;
int a[maxn],x[maxn];
pii so[maxn];
void solve()
{
    cin >> n >> m;
    for (int i=1;i<=n;i++)
        cin >> a[i];
    for (int i=1;i<=n;i++)
        cin >> x[i];
    for (int i=1;i<=n;i++)
        so[i]={a[i],x[i]};
    sort(so+1,so+1+n,[](pii x,pii y) {return x.se<y.se;});
    for (int i=1;i<=n;i++)
        a[i]=so[i].fi,x[i]=so[i].se;
    for (int i=1;i<=m;i++)
    {
        // cerr << m << endl;
        // cerr << "------------------" << endl;
        int v,y,r;cin >> v >> y >> r;
        int st=lower_bound(x+1,x+1+n,y)-x;
        int it=st;
        if (r<x[st]-y) {cout << v << " ";continue;}
        r-=x[it]-y;
        if (v>=a[it])
        {
            v+=a[it];
            it++;
            while (it<=n && r>=x[it]-x[it-1])
            {
                r-=x[it]-x[it-1];
                // cerr << v << " " << a[it] << endl;
                if (a[it]>v) break;
                v+=a[it];
                it++;
            }
            // cerr << r << " " << it << " " << v << endl;
            if (it>n) {cout << v << " ";continue;}
            if (r<x[it]-x[st-1]) {cout << v << " ";continue;}
        }
        r-=x[it]-x[st-1];
        if (r<0) {cout << v << " ";continue;}
        if (v<a[st-1]) {cout << v << " ";continue;}
        v+=a[st-1];
        it=st-2;
        while (it>0 && r>=x[it+1]-x[it])
        {
            r-=x[it+1]-x[it];
            if (a[it]>v) break;
            v+=a[it];
            it--;
        }
        cout << v << " ";
    }
    cout << endl;
}
signed main()
{
    #ifdef LOCAL
    freopen("sample.in","r",stdin);
    freopen("sample.out","w",stdout);
    #endif
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> C >> T;
    while (T--) solve();
    return 0;
}
/*
ei?wei shen mo lao shi rang wo shang nv ce???
liu lian tang???
xiang fei le
*/
