#include <bits/stdc++.h>
#define rep(i,j,n) for (int i=j;i<=n;++i)
using namespace std;
typedef long long ll;
constexpr int N = 5e5+50;
int n,q;
ll a[N],x[N];
ll sum[N];
inline ll getsum(int l,int r) {return sum[r]-sum[l-1];}
inline ll getdis(int l,int r) {return x[r]-x[l];}
struct SegT1 { //left->right
    ll tr[N<<2];
    inline int ls(int x) {return x<<1;}
    inline int rs(int x) {return (x<<1)|1;}
    void pushup(int x,int l,int r) {
        int mid = (l+r)>>1;
        tr[x] = max(tr[ls(x)],tr[rs(x)]-getsum(l,mid));
    }
    void build(int x,int l,int r) {
        if (l==r) {
            tr[x] = a[l];
            return;
        }
        int mid = (l+r)>>1;
        build(ls(x),l,mid),build(rs(x),mid+1,r);
        pushup(x,l,r);
    }
    int query(int x,int l,int r,int lt,int rt,ll val,ll length) { //return the position of last available right
        if (lt>rt) return 0;
        if (length<0) return 0;
        if (lt<=l&&r<=rt) {
            if (l==r&&(val<tr[x]||length<0)) return 0;
            if (val>=tr[x]&&length>=getdis(l,r)) return r;
            int mid = (l+r)>>1;
            if (val>=tr[ls(x)]&&length>=getdis(l,mid+1)) return max(mid,query(rs(x),mid+1,r,lt,rt,val+getsum(l,mid),length-getdis(l,mid+1)));
            else return query(ls(x),l,mid,lt,rt,val,length);
        }
        int mid = (l+r)>>1;
        
        if (lt<=mid) {
            int res = query(ls(x),l,mid,lt,rt,val,length);
            if (mid<rt) {
                if (res==mid) return max(mid,query(rs(x),mid+1,r,lt,rt,val+getsum(lt,mid),length-getdis(lt,mid+1)));
            }
            return res;
        } else if (mid<rt) {
            int res = query(rs(x),mid+1,r,lt,rt,val,length);
            return res;
        }
    }
}seg1;
struct SegT2 { //right->left
    ll tr[N<<2];
    inline int ls(int x) {return x<<1;}
    inline int rs(int x) {return (x<<1)|1;}
    void pushup(int x,int l,int r) {
        int mid = (l+r)>>1;
        tr[x] = max(tr[rs(x)],tr[ls(x)]-getsum(mid+1,r));
    }
    void build(int x,int l,int r) {
        if (l==r) {
            tr[x] = a[l];
            return;
        }
        int mid = (l+r)>>1;
        build(ls(x),l,mid),build(rs(x),mid+1,r);
        pushup(x,l,r);
    }
    int query(int x,int l,int r,int lt,int rt,ll val,ll length) { //return the position of last available left
        if (lt>rt) return 0x3f3f3f3f;
        if (length<0) return 0x3f3f3f3f;
        if (lt<=l&&r<=rt) {
            if (l==r&&(val<tr[x]||length<0)) return 0x3f3f3f3f;
            // cerr << l << ',' << r << ' ' << val << ' ' << length << ' ' << tr[rs(x)] << endl;
            if (val>=tr[x]&&length>=getdis(l,r)) return l;
            int mid = (l+r)>>1;
            if (val>=tr[rs(x)]&&length>=getdis(mid,r)) return min(mid+1,query(ls(x),l,mid,lt,rt,val+getsum(mid+1,r),length-getdis(mid,r)));
            else return query(rs(x),mid+1,r,lt,rt,val,length);
        }
        int mid = (l+r)>>1;
        if (mid<rt) {
            int res = query(rs(x),mid+1,r,lt,rt,val,length);
            if (lt<=mid) {
                if (res==mid+1) return min(mid+1,query(ls(x),l,mid,lt,rt,val+getsum(mid+1,rt),length-getdis(mid,rt)));
            }
            return res;
        } else if (lt<=mid) {
            int res = query(ls(x),l,mid,lt,rt,val,length);
            return res;
        }
    }
}seg2;
ll ans[N];
void solve() {
    cin >> n >> q;
    rep(i,1,n) cin >> a[i];
    rep(i,1,n) sum[i] = sum[i-1]+a[i];
    rep(i,1,n) cin >> x[i];
    seg1.build(1,1,n),seg2.build(1,1,n);
    rep(i,1,q) {
        ll b,y,R;cin >> b >> y >> R;
        int r = lower_bound(x+1,x+1+n,y) - x,l=r-1;ll req=0;
        if (r<=n) while (1) {
            R -= x[r]-y;
            // cerr << b << ' ' << y << ' ' << R << ' ' << l << ',' << r << endl;
            if (R<0) break;
            int cr = seg1.query(1,1,n,r,n,b,R);
            // cerr << cr << endl;
            if (cr>=r) b+=getsum(r,cr),R-=x[max(r,cr+1)]-x[r];
            if (cr==n) break;
            r = max(r,cr+1);
            if (b<req) break;
            req = a[r]; 
            if (!l) break;
            

            R -= x[r]-x[l];
            // cerr << b << ' ' << y << ' ' << R << ' ' << l << ',' << r << endl;
            if (R<0) break;
            int cl = seg2.query(1,1,n,1,l,b,R);
            if (cl<=l) b+=getsum(cl,l),R-=x[l]-x[min(cl-1,l)];
            if (cl==1) break;
            l = min(cl-1,l),y=x[l];
            if (b<req) break;
            req = a[l];
        }
        ans[i] = b;
    }
    rep(i,1,q) cout << ans[i] << " \n"[i==q];
}

int main() {
    cin.tie(0),cout.tie(0);ios::sync_with_stdio(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;cin >> c >> T;
    while (T--) solve();

    // cerr << (double)clock()/CLOCKS_PER_SEC << endl;

    return 0;
}