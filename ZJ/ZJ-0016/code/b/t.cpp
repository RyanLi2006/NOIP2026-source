#include<bits/stdc++.h>
#define rep(i, j, k) for(int i=(j); i<=(k); i++)
#define per(i, j, k) for(int i=(j); i>=(k); i--)
#define file(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout)
#define debug(a...) _debug(#a, a)
using namespace std;
using ll=long long;
template<class T> void _debug(const char *s, T x){cout<<s<<'='<<x<<endl;}
template<class T, class... Nxt> void _debug(const char *s, T x, Nxt... nxt){
    int d=0;
    while(d||*s!=',') d+=*s=='(', d-=*s==')', cout<<*s++;
    cout<<"="<<x<<',';
    _debug(s+1, nxt...);
}
const int N=5e5+5;
int n, q, a[N], x[N];
ll s[N], pre[N], suf[N];

struct st{
    ll mx[20][N];
    void init(){
        rep(i, 1, __lg(n)) rep(j, 1, n-(1<<i)+1)
            mx[i][j]=max(mx[i-1][j], mx[i-1][j+(1<<i-1)]);
    }
    ll qry(int l, int r){
        int d=__lg(r-l+1);
        return max(mx[d][l], mx[d][r-(1<<d)+1]);
    }
    int qr(int p, ll x){ // >=p  min  val>=x
        if(mx[0][p]>=x) return p;
        if(qry(p, n)<x) return n+1;
        int d=__lg(n-p+1);
        for(; d>=0; d--)
            if(p+(1<<d)-1<=n && mx[d][p]<x) p+=(1<<d);
        return p;
    }
    int ql(int p, ll x){ // <=p max val>=x
        if(mx[0][p]>=x) return p;
        if(qry(1, p)<x) return 0;
        int d=__lg(p);
        for(; d>=0; d--)
            if(p>=1<<d && mx[d][p-(1<<d)+1]<x) p-=1<<d;
        return p;
    }
}A, B;

int tc;

void run(){
    ++tc;
    cin>>n>>q;
    rep(i, 1, n) cin>>a[i];
    rep(i, 1, n) cin>>x[i];
    rep(i, 1, n) s[i]=s[i-1]+a[i];
    pre[0]=suf[n+1]=0;
    rep(i, 1, n){
        A.mx[0][i]=a[i]+s[i];
        B.mx[0][i]=a[i]-s[i-1];
    }
    A.init(), B.init();
    while(q--){
        ll b, y, t;
        cin>>b>>y>>t;
        int pos=lower_bound(x+1, x+n+1, y)-x;
        int l=pos-1, r=pos, cnt=0;
        bool dir=1;
        while(1){
            if(dir){
                if(r==n+1) break;
                int p=B.qr(r, -s[r-1]+b+1);
                if(p==n+1 || x[p]-y>=t){
                    int z=upper_bound(x+1, x+n+1, t+y)-x;
                    z=min(z, p);
                    if(z>=r) b+=s[z-1]-s[r-1];
                    break;
                }
                b+=s[p-1]-s[r-1], t-=x[p]-y, y=x[p];
                if(r==p) cnt++;
                else cnt=0;
                r=p;
            } else{
                if(l==0) break;
                int p=A.ql(l, s[l]+b+1);
                if(p==0 || y-x[p]>=t){
                    int z=lower_bound(x+1, x+n+1, y-t)-x;
                    z--;
                    z=max(z, p);
                    if(l>=z) b+=s[l]-s[z];
                    break;
                }
                b+=s[l]-s[p], t-=y-x[p], y=x[p];

                if(l==p) cnt++;
                else cnt=0;

                l=p;
            }
            if(cnt==2) break;
            dir^=1;
        }
        // debug(b);
        cout<<b<<' ';
    }
    cout<<'\n';
}

signed main(){
    file("brave");
    cin.tie(0)->sync_with_stdio(0);
    int c, t;
    cin>>c>>t;
    while(t--) run();
    cerr<<1.0*clock()/CLOCKS_PER_SEC<<endl;
}