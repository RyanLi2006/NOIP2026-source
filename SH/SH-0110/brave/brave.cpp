#include <iostream>
#include <algorithm>
using namespace std;
#define ll long long
bool space_st;
ll myabs(ll x) {return x<0?-x:x;}
const int N=5e5+5;
int n,q;
ll a[N],x[N],s[N];
struct Query {
  ll a,x,t;
  short int to;
  ll l,r;
} que[N];
void solve() {
  cin>>n>>q;
  for(int i=1;i<=n;i++) cin>>a[i];
  for(int i=1;i<=n;i++) cin>>x[i];
  for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
  for(int i=1,l,r,cur;i<=q;i++) {
    bool tag=false;
    cin>>que[i].a>>que[i].x>>que[i].t;
    que[i].to=1;
    if(que[i].x>x[n]) continue;
    l=1,r=n,cur;
    while(l<=r) {
      int mid=l+r>>1;
      if(x[mid]<que[i].x) l=mid+1;
      else {
        cur=mid;
        r=mid-1;
      }
    }
    que[i].t-=x[cur]-que[i].x;
    que[i].x=x[cur];
    que[i].l=cur;
    // cout<<cur<<'\n';
    if(que[i].t>0) {
      if(que[i].a>=a[cur]) {
        que[i].a+=a[cur];
        que[i].to=1;
        que[i].r=cur;
        if(que[i].r==n) continue;
      } else {
        que[i].to=-1;
        que[i].r=cur-1;
        if(que[i].l==1) continue;
      }
      while(myabs(que[i].x-x[cur+que[i].to])<=que[i].t) {
        // cout<<i<<':'<<cur<<' '<<que[i].x<<' '<<que[i].t<<' ';
        if(que[i].to==-1) {
          if(que[i].l<=1) break;
          l=1,r=que[i].l-1,cur=-1;
          while(l<=r) {
            int mid=l+r>>1;
            if(que[i].a>=s[que[i].l-1]-s[mid-1] and que[i].x-x[mid]<=que[i].t) {
              cur=mid;
              r=mid-1;
            } else l=mid+1;
          }
          // cout<<"- "<<cur<<'\n';
          if(cur==-1) {
            if(tag) break;
            que[i].t-=-x[que[i].l-2]+que[i].x;
            que[i].x=x[que[i].l-2];
            que[i].to=1;
            cur=que[i].r+1;
            tag=true;
            continue;
          } else tag=false;
          que[i].t-=que[i].x-x[cur-1];
          que[i].x=x[cur-1];
          que[i].a+=s[que[i].l-1]-s[cur-1];
          que[i].l=cur;
          if(que[i].a>=a[cur-1] and que[i].t>=0) que[i].a+=a[cur-1],que[i].l=--cur;
          else que[i].to=1;
          if(que[i].l<=1) break;
        } else {
          if(que[i].r>=n) break;
          l=que[i].r+1,r=n,cur=-1;
          while(l<=r) {
            int mid=l+r>>1;
            if(que[i].a>=s[mid]-s[que[i].r] and x[mid]-que[i].x<=que[i].t) {
              cur=mid;
              l=mid+1;
            } else r=mid-1;
          }
          // cout<<"+ "<<cur<<'\n';
          if(cur==-1) {
            if(tag) break;
            que[i].t-=2*x[que[i].r+2]-que[i].x-x[que[i].l-1];
            que[i].x=x[que[i].r+2];
            que[i].to=-1;
            cur=que[i].l-1;
            tag=true;
            continue;
          } else tag=false;
          que[i].t-=x[cur+1]-que[i].x;
          que[i].x=x[cur+1];
          que[i].a+=s[cur]-s[que[i].r];
          que[i].r=cur;
          if(que[i].a>=a[cur+1] and que[i].t>=0) que[i].a+=a[cur+1],que[i].r=cur+1;
          else que[i].to=-1;
          if(que[i].r>=n) break;
        }
      }
    } else if(que[i].t==0 and que[i].a>=a[cur]) que[i].a+=a[cur];
    // cout<<'\n';
  }
  for(int i=1;i<=q;i++) cout<<que[i].a<<' ';
  cout<<'\n';
}
bool space_ed;
int main() {
  // clock_t time_st=clock();
  freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);
  ios::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);
  int c,t; cin>>c>>t;
  while(t--) solve();
  // clock_t time_ed=clock();
  // cerr<<(&space_ed-&space_st)/1024.0/1024.0<<"MB\n";
  // cerr<<1000.0*(time_ed-time_st)/CLOCKS_PER_SEC<<'\n';
  return 0;
}