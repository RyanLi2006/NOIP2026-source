#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N=500'010;
int C, T, n, q, a[N], x[N], b[N], y[N], r[N], s[N], t[N], ms[N], mt[N];

struct tree {
  int tr[N<<2];
  void clear(int n) { memset(tr, 0xc0, n+1<<5); }
  void modify(int x, int v, int l, int r, int p) {
    if(l==r) return tr[p]=v, void();
    int mid=l+(r-l)/2;
    if(x<=mid) modify(x, v, l, mid, p<<1);
    else modify(x, v, mid+1, r, p<<1|1);
    tr[p]=max(tr[p<<1], tr[p<<1|1]);
  }
  int query(int lp, int rp, int l, int r, int p) {
    if(l>=lp&&r<=rp) return tr[p];
    int mid=l+(r-l)/2, res=LLONG_MIN;
    if(lp<=mid) res=max(res, query(lp, rp, l, mid, p<<1));
    if(rp>mid) res=max(res, query(lp, rp, mid+1, r, p<<1|1));
    return res;
  }
} ts, tt;

signed main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  cin.tie(nullptr)->sync_with_stdio(0);
  for(cin>> C>> T; T--; ) {
    cin>> n>> q, s[0]=t[n+1]=ms[0]=mt[n+1]=0;
    for(int i=1; i<=n; i++) cin>> a[i];
    for(int i=1; i<=n; i++) s[i]=s[i-1]+a[i];
    for(int i=n; i>=1; i--) t[i]=t[i+1]+a[i];
    for(int i=1; i<=n; i++) ms[i]=max(ms[i-1], a[i]-s[i-1]);
    for(int i=n; i>=1; i--) mt[i]=max(mt[i+1], a[i]-t[i+1]);
    for(int i=1; i<=n; i++) cin>> x[i];
    for(int i=1; i<=q; i++) cin>> b[i]>> y[i]>> r[i];
    if(C>=15&C<=17) {
      for(int i=1; i<=q; i++) {
        int lp=1, rp=n, p=0;
        while(lp<=rp) {
          int mid=lp+(rp-lp)/2;
          if(b[i]>=ms[mid]&&x[mid]-y[i]<=r[i]) lp=(p=mid)+1;
          else rp=mid-1;
        }
        b[i]+=s[p];
      }
    } else {
      ts.clear(n), tt.clear(n);
      for(int i=1; i<=n; i++) ts.modify(i, a[i]-s[i-1], 1, n, 1);
      for(int i=n; i>=1; i--) tt.modify(i, a[i]-t[i+1], 1, n, 1);
      for(int i=1; i<=q; i++) {
        int p=lower_bound(x+1, x+n+1, y[i])-x, lp=p, rp=p-1, op=0, cnt=0;
        while(r[i]>0) {
          if(cnt==2) break;
          if(!op) {
            int ln=rp+1, rn=n, np=rp;
            if(ln>n) break;
            while(ln<=rn) {
              int mid=ln+(rn-ln)/2;
              if(b[i]>=ts.query(rp+1, mid, 1, n, 1)+s[rp]&&x[mid]-y[i]<=r[i]) ln=(np=mid)+1;
              else rn=mid-1;
            }
            if(np>rp) cnt=0; else cnt++, op^=1;
            b[i]+=s[np]-s[rp], r[i]-=x[np+1]-y[i], y[i]=x[np+1], rp=np;
          } else {
            int ln=1, rn=lp-1, np=lp;
            if(rn<1) break;
            while(ln<=rn) {
              int mid=ln+(rn-ln)/2;
              if(b[i]>=tt.query(mid, lp-1, 1, n, 1)+t[lp]&&y[i]-x[mid]<=r[i]) rn=(np=mid)-1;
              else ln=mid+1;
            }
            if(np<lp) cnt=0; else cnt++, op^=1;
            b[i]+=s[lp-1]-s[np-1], r[i]-=y[i]-x[np-1], y[i]=x[np-1], lp=np;
          }
        }
      }
      // for(int i=1; i<=q; i++) {
      //   int p=lower_bound(x+1, x+n+1, y[i])-x, lp=p, rp=p-1, op=0, cnt=0;
      //   while(r[i]>0) {
      //     if(cnt==2) break;
      //     if(!op) {
      //       if(++rp>n) break;
      //       int v=x[rp];
      //       if(r[i]>=v-y[i]) {
      //         r[i]-=v-y[i];
      //         if(b[i]>=a[rp]) b[i]+=a[rp], cnt=0;
      //         else cnt++, op^=1, rp--;
      //       } else break;
      //       y[i]=v;
      //     } else {
      //       if(--lp<1) break;
      //       int v=x[lp];
      //       if(r[i]>=y[i]-v) {
      //         r[i]-=y[i]-v;
      //         if(b[i]>=a[lp]) b[i]+=a[lp], cnt=0;
      //         else cnt++, op^=1, lp++;
      //       } else break;
      //       y[i]=v;
      //     }
      //   }
      // }
    }
    for(int i=1; i<=q; i++) cout<< b[i]<< ' ';
    cout<< '\n';
  }
  return 0;
}