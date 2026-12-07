#include<bits/stdc++.h>
#define rep(i, a, b) for(int i = (a); i <= (b); i ++ )
#define repf(i, a, b) for(int i = (a); i >= (b); i -- )
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const int N = 5e5 + 10;
int a[N]; ll pre[N], suf[N];
int X[N]; // idx
// bool check(int idx, int x, ll tm, ll sm)
// {
//     if(X[x] - idx > tm) return false;

// }
int f[N]; // 30
int st[N][22];
int query(int l, int r)
{
    int k = __lg(r-l+1);
    return max(st[l][k],st[r-(1<<k)+1][k]);
}
void solve()
{
    int n,q;cin>>n>>q;rep(i,1,n)cin>>a[i];rep(i,0,n+1)pre[i]=suf[i]=0;
    rep(i,1,n)pre[i]=pre[i-1]+a[i]; repf(i,n,1) suf[i]=suf[i+1]+a[i];
    rep(i,1,n)st[i][0]=a[i];rep(j,1,20)for(int i=1;i+(1<<j)-1<=n;i++)st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
    f[n+1] = n + 1;
    rep(i, 1, n)
    {
        int l = i, r = n, best = n;
        while(l <= r)
        {
            int mid = l + r >> 1;
            if(query(i, mid) > a[i]*2) best = mid, r = mid - 1;
            else l = mid + 1;
        }
        //cout << best << endl;
        f[i] = best;
    }
    rep(i,1,n)cin>>X[i];
    //rep(i,1,n)cout<<f[i]<<' ';cout<<endl;
    while(q -- )
    {
        ll sm; int idx; ll t; cin>>sm>>idx>>t;
        if(idx > X[n]) { cout << sm << ' '; continue; }
        int r = lower_bound(X+1,X+n+1,idx)-X;
        int l = r - 1; int op = 0; // op = 0 向右
        //cout<<l<<' '<<r<<endl;
        int L1=-1,R1=-1,L2=-1,R2=-1;
        while(t > 0)
        {
            bool pp = 0;
            L2=L1,R2=R1;
            L1=l,R1=r;
            //cout << l << ' ' << r << endl;
            if(op == 0)
            {
                while(1)
                {
                    if(X[r] - idx > t) {t = -1; break;}
                    if(sm < a[r]) { t -= (X[r]-idx); idx = X[r]; op = 1; break; }
                    else {sm += a[r]; t -= (X[r] - idx); idx = X[r];}
                    //cout << sm << endl;
                    if(r == n) {t=-1;break;}
                    int y = f[r];
                    //cout << t << endl;
                    if(t < X[y] - idx)
                    {
                        int L = r, R = y - 1, best = -1;
                        while(L <= R)
                        {
                            int mid = L + R >> 1;
                            if(X[mid] - idx <= t) L = mid+1, best=mid;
                            else R=mid-1;
                        }
                        pp = 1; sm += pre[best] - pre[r]; t = -1;
                        break;
                    }
                    t -= (X[y-1] -  idx);
                    sm += pre[y-1] - pre[r]; r = y - 1; idx = X[r];
                    if(r == n) { t=-1; break; }
                    r = y;
                }
            }
            else
            {
                if(idx - X[l] > t) break;
                while(l >= 1 && idx - X[l] <= t && sm >= a[l])
                {
                    sm += a[l]; t -= (idx - X[l]); idx = X[l]; l --;
                }
                if(l == 0) break;
                t -= (idx-X[l]); idx = X[l];
                op = 0;
            }
            if(pp) break;
            if(l==L2&&r==R2)break;
        }
        cout << sm << ' ';
    }
    cout << '\n';
}
int main()
{
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c,t;cin>>c>>t;while(t--)solve();
    return 0;
}
