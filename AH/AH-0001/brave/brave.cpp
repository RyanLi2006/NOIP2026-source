#include<bits/stdc++.h>
using namespace std;
#define fr(i,a,b) for(int i=(a);i<=(b);++i)
#define rp(i,a,b) for(int i=(a);i>=(b);--i)
typedef long long ll;
const int N=5e5+5;
int cid,T,n,a[N],x[N],q,mx,nxt[N][32],lst[N][32],bl[N];ll s[N];
inline void work() {
  scanf("%d%d",&n,&q);mx=0;
  fr(i,1,n) scanf("%d",a+i),s[i]=s[i-1]+a[i],mx=max(mx,a[i]);
  int re=mx;
  fr(i,1,n) scanf("%d",x+i);
  fr(i,1,n) bl[i]=__lg(a[i]);
  fr(i,1,n) {
    fr(j,0,30) lst[i][j]=lst[i-1][j];
    fr(j,0,bl[i]) lst[i][j]=i;
  }
  fr(i,0,30) nxt[n+1][i]=n+1;
  rp(i,n,1) {
    fr(j,0,30) nxt[i][j]=nxt[i+1][j];
    fr(j,0,bl[i]) nxt[i][j]=i;
  }
  while(q--) {
    int y,l,r,o;ll h,b;mx=re;
    scanf("%lld%d%lld",&b,&y,&h);
    int p=lower_bound(x+1,x+1+n,y)-x;
    if(p>n) {printf("%lld ",b);continue;}
    if(a[p]<=b) b+=a[p],l=r=p,o=1,h-=x[p]-y,y=x[p];
    else {
      if(p>1&&a[p-1]<=b) h-=(x[p]-y)*1ll+(x[p]-x[p-1]),y=x[p-1],b+=a[p-1],l=r=p-1,o=0;
      else {
        printf("%lld ",b);
        continue;
      }
    }
    if(h<0) {printf("%lld ",b-a[l]);continue;}
    if(r==n&&o==1||l==1&&o==0) {printf("%lld ",b);continue;}
    int lst1=0,lst2=0,lst3=0;
    while(1) {
      if(r==n&&o==1||l==1&&o==0) break;
      if(b==lst3) break;
      lst3=lst2;lst2=lst1;lst1=b;
      if(b>=mx) {
        if(o==1) {
          int t;
          if(y+h>=x[n]) t=n;else t=upper_bound(x+1,x+1+n,y+h)-x-1;
          if(t>r) b+=s[t]-s[r];
          break;
        }
        else {
          int t;
          if(y-h<=x[1]) t=1;else t=lower_bound(x+1,x+1+n,y-h)-x;
          if(t<l) b+=s[l-1]-s[t-1];
          break;
        }
      }
      if(o==1) {
        if(h>=x[r+1]-y) h-=x[r+1]-y,y=x[r+1];else break;
        if(a[r+1]>b) {o=0;continue;}
        ++r;b+=a[r];
        int d=__lg(b),e=nxt[r+1][d];
        if(e>n) {mx=0;continue;}
        if(h>=x[e]-y) b+=s[e-1]-s[r],r=e-1,h-=x[e]-y,y=x[e];else {mx=0;continue;}
        if(b>=a[e]) b+=a[e],++r;else o=0;
      }
      else {
        if(h>=y-x[l-1]) h-=y-x[l-1],y=x[l-1];else break;
        if(a[l-1]>b) {o=1;continue;}
        --l;b+=a[l];
        int d=__lg(b),e=lst[l-1][d];
        if(!e) {mx=0;continue;}
        if(h>=y-x[e]) b+=s[l-1]-s[e],l=e+1,h-=y-x[e],y=x[e];else {mx=0;continue;}
        if(b>=a[e]) b+=a[e],--l;else o=1;
      }
    }
    printf("%lld ",b);
  }
  printf("\n");
  return ;
}
int main() {
  freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);
  scanf("%d%d",&cid,&T);
  while(T--) work();
  return 0;
}