#include<bits/stdc++.h>
#define rep(i, a, b) for (int i=(a),i##_E_=(b);i<=i##_E_;++i)
#define drep(i, a, b) for (int i=(a),i##_E_=(b);i>=i##_E_;--i)
using namespace std;
using ll = long long;

void ofile(string s){
  freopen((s+".in").c_str(),"r",stdin);
  freopen((s+".out").c_str(),"w",stdout);
}

int caseid;

int n,q,F[21][500010];
ll a[500010],X[500010],sum[500010];
inline int ask(int l,int r){
  int d=31^__builtin_clz(r-l+1);
  return max(F[d][l],F[d][r-(1<<d)+1]);
}

void solve(){
  scanf("%d%d",&n,&q);
  rep(i,1,n)scanf("%lld",&a[i]),sum[i]=sum[i-1]+a[i];
  rep(i,1,n)scanf("%lld",&X[i]);
  X[0]=-1e16,X[n+1]=1e16;
  rep(i,1,n)F[0][i]=a[i];
  rep(j,1,20)rep(i,1,n-(1<<j)+1)
    F[j][i]=max(F[j-1][i],F[j-1][i+(1<<(j-1))]);
  while (q--){
    ll w,px,t;
    scanf("%lld%lld%lld",&w,&px,&t);
    int l=lower_bound(X+1,X+n+1,px)-X-1,r=l+1;
    while (t>=0&&(w>=a[r]||w>=a[l])){
      while (t>=0){
        int lo=r,hi=n,mi,pos=n+1;
        while (lo<=hi){
          mi=(lo+hi)>>1;
          if (ask(r,mi)>w){
            pos=mi;
            hi=mi-1;
          }else
            lo=mi+1;
        }
        if (X[pos]-px<=t){
          w+=sum[pos-1]-sum[r-1];
          t-=X[pos]-px,px=X[pos],r=pos;
          if (w<a[pos])break;
        }else{
          pos=upper_bound(X+1,X+n+1,px+t)-X-1;
          if (pos>=r)w+=sum[pos]-sum[r-1];
          t=-1;
        }
      }
      // cout<<"@@ "<<px<<' '<<t<<' '<<w<<'\n';
      while (t>=0){
        int lo=1,hi=l,mi,pos=0;
        while (lo<=hi){
          mi=(lo+hi)>>1;
          if (ask(mi,l)>w){
            pos=mi;
            lo=mi+1;
          }else
            hi=mi-1;
        }
        if (px-X[pos]<=t){
          w+=sum[l]-sum[pos];
          t-=px-X[pos],px=X[pos],l=pos;
          if (w<a[pos])break;
        }else{
          pos=lower_bound(X+1,X+n+1,px-t)-X;
          if (pos<=l)w+=sum[l]-sum[pos-1];
          t=-1;
        }
      }
      // cout<<"@@ "<<px<<' '<<t<<' '<<w<<'\n';
    }
    printf("%lld ",w);
  }
  puts("");
}

int main(){
  ofile("brave");
  // ios_base::sync_with_stdio(0),cin.tie(0);
  int tt;
  scanf("%d%d",&caseid,&tt);
  while (tt--)solve();
  return 0;
}