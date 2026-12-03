#include<bits/stdc++.h>
#define ll long long
#define eb emplace_back
#define fr(a,b,c) for(int a = (b);a <= (c);a ++)
using namespace std;
const int N = 600000;
int C,T,n,q,drn,dth;
ll s[N],a[N],x[N],tr[2][N << 2];
void pushup(int k){tr[0][k] = max(tr[0][k << 1],tr[0][k << 1 | 1]),tr[1][k] = max(tr[1][k << 1],tr[1][k << 1 | 1]);}
void build(int k,int l,int r){
  if(l == r){tr[0][k] = a[l] - s[l - 1],tr[1][k] = a[l] + s[l];return;}
  int mid = l + r >> 1;
  build(k << 1,l,mid),build(k << 1 | 1,mid + 1,r);
  pushup(k);
}
int fgh_r(int k,int l,int r,int lm,ll v){//lm 右侧（含）找第一个 > v 的位置
  if(l == r){return l + (tr[0][k] <= v);}
  int mid = l + r >> 1;
  if(lm > mid) return fgh_r(k << 1 | 1,mid + 1,r,lm,v);
  if(lm >= l){
    int ck = fgh_r(k << 1,l,mid,lm,v);
    return ck > mid ? fgh_r(k << 1 | 1,mid + 1,r,lm,v) : ck;
  }
  return tr[0][k << 1] > v ? fgh_r(k << 1,l,mid,lm,v) : fgh_r(k << 1 | 1,mid + 1,r,lm,v);
}
int fgh_l(int k,int l,int r,int rm,ll v){
  if(l == r){return l - (tr[1][k] <= v);}
  int mid = l + r >> 1;
  if(rm <= mid) return fgh_l(k << 1,l,mid,rm,v);
  if(rm <= r){
    int ck = fgh_l(k << 1 | 1,mid + 1,r,rm,v);
    return ck <= mid ? fgh_l(k << 1,l,mid,rm,v) : ck;
  }
  return tr[1][k << 1 | 1] > v ? fgh_l(k << 1 | 1,mid + 1,r,rm,v) : fgh_l(k << 1,l,mid,rm,v);
}
signed main(){
  freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);
  cin.tie(0)->sync_with_stdio(0);
  cin >> C >> T;
  while(T --){
    // printf("except test cases count: %d\n",T);
    // printf("%d\n",n,q);
    cin >> n >> q;
    fr(i,1,n) cin >> a[i];
    fr(i,1,n) cin >> x[i];
    x[0] = -1e18,x[n + 1] = 1e18;
    fr(i,1,n) s[i] = s[i - 1] + a[i];
    build(1,1,n);
    fr(i,1,q){
      int etl,etr;
      ll b,y,r;
      cin >> b >> y >> r;
      dth = drn = 0;//0: rightward 1: leftward
      etl = upper_bound(x + 1,x + n + 1,y) - x,etr = etl - 1;
      // if(etl)
      while(dth < 2){
        if(drn){
          int fm = min((int)(lower_bound(x + 1,x + n + 1,y) - x - 1),etl - 1);
          if(fm < 1) break;
          int lm = fgh_l(1,1,n,fm,b + s[etl - 1]);
          if(lm == etl - 1) dth ++;
          else dth = 0;
          if(y - x[lm] <= r){
            b += s[etl - 1] - s[lm];
            etl = lm + 1,r -= y - x[lm],y = x[lm];
          }
          else{
            int lm = lower_bound(x + 1,x + n + 1,y - r) - x;
            if(lm < etl) b += s[etl - 1] - s[lm - 1];
            break;
          }
          if(lm < 1) break;
        }
        else{
          int fm = max((int)(upper_bound(x + 1,x + n + 1,y) - x),etr + 1);
          if(fm > n) break;
          int rm = fgh_r(1,1,n,fm,b - s[etr]);
          if(rm == etr + 1) dth ++;
          else dth = 0;
          if(x[rm] - y <= r){
            b += s[rm - 1] - s[etr];
            etr = rm - 1,r -= x[rm] - y,y = x[rm];
          }
          else{
            int rm = upper_bound(x + 1,x + n + 1,y + r) - x - 1;
            if(rm > etr) b += s[rm] - s[etr];
            break;
          }
          if(rm > n) break;
        }
        drn = 1 - drn;
      }
      printf("%lld ",b);
      // fflush(stdout);
    }
    printf("\n");
  }
  return 0;
}
/*
实现得好的话 log^2 可以有 88 分

调不出来怎么会是呢

不会对拍导致的

*/