#include <bits/stdc++.h>

using namespace std;
using ll=long long;

const int kMaxN=5e5+100;

int t,n,q,a[kMaxN],x[kMaxN],ne[kMaxN],pr[kMaxN],tr[kMaxN],l,r,A[kMaxN],B[kMaxN],C,D,Z,U,V;
ll T,Q[kMaxN],b;

void M(int x,int y){
  for(;x<=n;tr[x]=max(tr[x],y),x+=x&-x);
}

int main(){
  freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);
  ios::sync_with_stdio(0),cin.tie(0);
  for(cin>>t,cin>>t;t--;){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
      cin>>a[i],Q[i]=Q[i-1]+a[i];
    }
    for(int i=1;i<=n;i++){
      cin>>x[i];
    }
    fill(tr,tr+n+1,0);
    for(int i=n;i>=1;i--){
      M(i,a[i]);
      int j=0;
      for(int k=20;k>=0;k--){
        (j|1<<k)<=n&&tr[j|1<<k]<=2*a[i]&&(j|=1<<k);
      }
      ne[i]=j+1;
    }
    fill(tr,tr+n+1,0);
    for(int i=1;i<=n;i++){
      M(n-i+1,a[i]);
      int j=0;
      for(int k=20;k>=0;k--){
        (j|1<<k)<=n&&tr[j|1<<k]<=2*a[i]&&(j|=1<<k);
      }
      pr[i]=n-j;
    }
    for(int i=1,y;i<=q;i++){
      cin>>b>>y>>T;
      l=lower_bound(x+1,x+n+1,y)-x,r=l-1;
      C=D=U=V=0;
      for(int j=l;j<=n;A[++C]=j,j=ne[j]);
      for(int j=r;j>0;B[++D]=j,j=pr[j]);
      C&&A[C]<n&&(A[++C]=n),D&&B[D]>1&&(B[++D]=1);
      bool O=1,P=1;
      for(int j=0,h;j<=C+D<<1&&T&&(O||P);j++){
        if(j&1){
          O=0;
          for(;V<D&&T>=y-x[B[V+1]];){
            h=B[V+1],b+=Q[l-1]-Q[h],T-=y-x[h],y=x[h],l=h+1;
            if(b>=a[l-1]){
              b+=a[--l],V++,O=1;
            }else{
              break;
            }
          }
          if(V==D){
            break;
          }
          if(V<D&&T<y-x[B[V+1]]){
            int k=lower_bound(x+1,x+n+1,y-T)-x;
            b+=max(0ll,Q[l-1]-Q[k-1]);
            break;
          }
        }else{
          P=0;
          for(;U<C&&T>=x[A[U+1]]-y;){
            h=A[U+1],b+=Q[h-1]-Q[r],T-=x[h]-y,y=x[h],r=h-1;
            if(b>=a[r+1]){
              b+=a[++r],U++,P=1;
            }else{
              break;
            }
          }
          if(U==C){
            break;
          }
          if(U<C&&T<x[A[U+1]]-y){
            int k=upper_bound(x+1,x+n+1,y+T)-x-1;
            b+=max(0ll,Q[k]-Q[r]);
            break;
          }
        }
      }
      cout<<b<<' ';
    }
    cout<<'\n';
  }//cerr<<double(clock())/CLOCKS_PER_SEC<<'\n';
  return 0;
}