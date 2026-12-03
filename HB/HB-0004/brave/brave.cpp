#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 5e5+10,B = 30;

int n,q;
int a[N],x[N];
ll pre[N],suf[N];
ll st[20][N];
int to1[N],to2[N];
int lg[N];

#define max(x,y) ((x)>(y)?(x):(y))

void init_st()
{
    for(int i=1;i<=n;i++) st[0][i] = a[i];
    for(int l=1;l<=lg[n];l++)
    {
        for(int i=1;i+(1<<l)-1<=n;i++)
        {
            st[l][i] = max(st[l-1][i],st[l-1][i+(1<<(l-1))]);
        }
    }
}
inline ll get(int l,int r)
{
    int len=lg[r-l+1];
    return max(st[len][l],st[len][r-(1<<len)+1]);
}

void init_to()
{
    for(int i=1;i<=n;i++)
    {
        int l=i+1,r=n;
        to1[i] = n+1;
        while(l <= r)
        {
            int mid = (l+r)>>1;
            if(get(i+1,mid) >= a[i]*2)
            {
                to1[i] = mid;
                r = mid-1;
            }
            else
            {
                l = mid+1;
            }
        }
        l=1,r=i-1;
        to2[i] = 0;
        while(l <= r)
        {
            int mid = (l+r)>>1;
            if(get(mid,i-1) >= a[i]*2)
            {
                to2[i] = mid;
                l = mid+1;
            }
            else
            {
                r = mid-1;
            }
        }
    }
}

inline int find1(int R,ll X)
{
    int ret=R;
    while(ret <= n && a[ret] - pre[ret-1] <= X) ret = to1[ret];
    return ret;
}
inline int find2(int L,ll X)
{
    int ret=L;
    while(ret > 0 && a[ret] - suf[ret+1] <= X) ret = to2[ret];
    return ret;
}

inline ll solvel(ll b,int y,ll T,int L,int R);
inline ll solver(ll b,int y,ll T,int L,int R);
int CNTR;

inline ll solver(ll b,int y,ll T,int L,int R)
{
    // cerr << "R QAQ\n";
    // cerr << b << ' ' << y << ' ' << T << ' ' << L << ' ' << R << '\n';
    CNTR++;
    if(CNTR > B) return b;
    int nxtR = find1(R,b-pre[R-1]);
    // cerr << nxtR << ' ' << x[nxtR] - y << '\n';
    if(T < x[nxtR] - y)
    {
        // cerr << "R1\n";
        int pos = upper_bound(x+R,x+n+1,y+T) - x - 1;
        return b + pre[pos] - pre[R-1];
    }
    else if(nxtR == n+1)
    {
        // cerr << "R2\n";
        return b + suf[R];
    }
    else return solvel(b+pre[nxtR-1]-pre[R-1],x[nxtR],T-x[nxtR]+y,L,nxtR);
}
inline ll solvel(ll b,int y,ll T,int L,int R)
{
    // cerr << "L QAQ\n";
    // cerr << b << ' ' << y << ' ' << T << ' ' << L << ' ' << R << '\n';
    int nxtL = find2(L,b-suf[L+1]);
    // cerr << nxtL << '\n';
    if(T < y-x[nxtL])
    {
        // cerr << "L1\n";
        int pos = lower_bound(x+1,x+L+1,y-T) - x - 1;
        return b + pre[L] - pre[pos];
    }
    else if(nxtL == 0)
    {
        // cerr << "L2\n";
        return b + pre[L];
    }
    else return solver(b+pre[L]-pre[nxtL],x[nxtL],T-y+x[nxtL],nxtL,R);
}

void solve()
{
    cin >> n >> q;
    for(int i=1;i<=n;i++) cin >> a[i];
    for(int i=1;i<=n;i++) cin >> x[i];
    x[0] = -1e9,x[n+1] = 1e9;
    for(int i=1;i<=n;i++) pre[i] = pre[i-1] + a[i];
    suf[n+1] = 0;
    for(int i=n;i>=1;i--) suf[i] = suf[i+1] + a[i];
    init_st();
    init_to();
    for(ll i=1,b,y,r;i<=q;i++)
    {
        cin >> b >> y >> r;
        CNTR = 0;
        int pos = lower_bound(x+1,x+n+1,y) - x;
        cout << solver(b,y,r,pos-1,pos) << ' ';
    }
    cout << '\n';
}
void init()
{

}

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    for(int i=2;i<=5e5;i++) lg[i] = lg[i>>1] + 1;
    int cid,T;
    cin >> cid >> T;
    while(T--)
    {
        solve();
        init();
    }
}