#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5e5+100,INF=2e18;
int n,q;
int a[MAXN],x[MAXN],pre[MAXN],suf[MAXN];
int tr[MAXN*4];
void build(int id, int l, int r) {
  if (l==r) {
    tr[id]=a[l]-pre[l-1];
    return;
  }
  int mid=(l+r)>>1;
  build(id*2,l,mid);
  build(id*2+1,mid+1,r);
  tr[id]=max(tr[id*2],tr[id*2+1]);
}
int Find(int id, int l, int r, int ql, int qr, int x) {
  if (tr[id]<=x || r<ql || l>qr) {
    return INF;
  }
  //cout << id << ' ' << l << " " << r << " " << tr[id] << ' ' << x << "\n";
  if (l>=ql && r<=qr) {
    if (l==r) {
      return l;
    } else {
      int mid=(l+r)>>1;
      if (tr[id*2]>x) {
        return Find(id*2,l,mid,ql,qr,x);
      } else {
        return Find(id*2+1,mid+1,r,ql,qr,x);
      }
    }
  }
  int mid=(l+r)>>1;
  return min(Find(id*2,l,mid,ql,qr,x),Find(id*2+1,mid+1,r,ql,qr,x));
}
int tr2[MAXN*4];
void build2(int id, int l, int r) {
  if (l==r) {
    tr2[id]=a[l]+pre[l];
    return;
  }
  int mid=(l+r)>>1;
  build2(id*2,l,mid);
  build2(id*2+1,mid+1,r);
  tr2[id]=max(tr2[id*2],tr2[id*2+1]);
 // cout << id << ' ' << tr2[id] << " "<< l << ' ' << r << "\n";
}
int Find2(int id, int l, int r, int ql, int qr, int x) {
  //cout << l << " " << r << " " << tr2[id] << "\n";
  if (tr2[id]<=x || r<ql || l>qr) {
    return 0;
  }

  if (l>=ql && r<=qr) {
   // cout << l << " " << r << " " << tr2[id] << "\n";
    if (l==r) {
      return l;
    } else {
      int mid=(l+r)>>1;
      if (tr2[id*2+1]>x) {
        return Find2(id*2+1,mid+1,r,ql,qr,x);
      } else {
        return Find2(id*2,l,mid,ql,qr,x);
      }
    }
  }
  int mid=(l+r)>>1;
  return max(Find2(id*2,l,mid,ql,qr,x),Find2(id*2+1,mid+1,r,ql,qr,x));
}
void solve() {
  cin >> n >> q;
  for (int i=1; i<=n; i++) {
    cin >> a[i];
    pre[i]=pre[i-1]+a[i];
  }
  a[n+1]=INF;
  a[0]=INF;
  build(1,1,n+1);
  build2(1,0,n);
  for (int i=1; i<=n; i++) {
    cin >> x[i];
  }
 // cout << x[1] << "\n";
  while (q--) {
    int b,y,t;
    cin >> b >> y >> t;
    int l=upper_bound(x+1,x+n+1,y)-x-1,r=l+1,flag=1,cnt=0;
    while (cnt<2 && t) {
     // cout << l << " " << r << " " << t << "\n";
      if (flag) {
        int lst=r;
        r=Find(1,1,n+1,r,n+1,b-pre[l]);
        //cout << l << " " << lst << " " << r << " " << b-pre[l] << "\n";
        if (lst==r) {
          cnt++;
        } else {
          cnt=0;
        }
        int nxt=r==n+1 ? x[n] : x[r];
        //cout << nxt <<"\n";
        if (nxt-y>t){
          int ql=l,qr=r-1;
          while (ql<qr) {
            int mid=(ql+qr+1)>>1;
            if (x[mid]-y>t) {
              qr=mid-1;
            } else {
              ql=mid;
            }
          }
          r=max(lst,min(r,ql+1));
          break;
        }
        if (r==n+1) {
          break;
        }
        t-=nxt-y;
        y=nxt;
        flag^=1;
      } else {
        int lst=l;
        l=Find2(1,0,n,0,l,b+pre[r-1]);
       // cout << lst << " " << r << " " << l << " " << b+pre[r-1] << "\n";
        if (lst==l) {
          cnt++;
        } else {
          cnt=0;
        }
        int nxt=(l==0 ? x[1] : x[l]);
        if (y-nxt>t) {
          int ql=l+1,qr=r;
          while (ql<qr) {
            int mid=(ql+qr)>>1;
            if (y-x[mid]>t) {
              ql=mid+1;
            } else {
              qr=mid;
            }
          }
          //cout << ql << "\n";
          l=min(lst,max(l,ql-1));
          break;
        }
        if (l==0) {
          break;
        }
        t-=y-nxt;
        y=nxt;
        flag^=1;
      }
    }
   // cout << l << " " << r << " " << t << "\n";
    cout << b+pre[r-1]-pre[l] << " ";
  }
  cout << "\n";
}
signed main() {
  freopen("brave.in","r",stdin);
 freopen("brave.out","w",stdout);
  ios::sync_with_stdio(0);
  cin.tie(0);
  int C,T;
  cin >> C >> T;
  while (T--) {
    solve();
  }
  return 0;
}

/*
0 1
6 1
15 15 21 20 27 10
-349700334 -349700318 -349700313 -349700306 -349700296 -349700282
26 -349700302 15


24 -349700269 62
4 -349700277 400
23 -349700352 178
3 -349700305 469
16 -349700272 65
*/
