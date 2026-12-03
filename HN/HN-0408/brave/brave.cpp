#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
int c,t;
int n,m;
ll a[N];
ll pre[N],suf[N];
ll x[N];
ll maxi[2][25][N];
int lg[N];
void init(){
  lg[0]=-1;
  for(int i=1;i<=n;i++)lg[i]=lg[i>>1]+1;
  for(int j=1;j<=20;j++){
    for(int i=1;i+(1<<j)-1<=n;i++){
      maxi[0][j][i]=max(maxi[0][j-1][i],maxi[0][j-1][i+(1<<(j-1))]);
      maxi[1][j][i]=max(maxi[1][j-1][i],maxi[1][j-1][i+(1<<(j-1))]);
    }
  }
}
ll getmax(int x,int l,int r){
  int len=lg[r-l+1];
  return max(maxi[x][len][l],maxi[x][len][r-(1<<len)+1]);
}
int getr(ll t,ll w,ll p,int l,int r,ll b){
  int lt=r,rt=n+1;
  while(lt+1<rt){
    int mid=(lt+rt)>>1;
    if(t+(x[mid]-p)<=w&&suf[l]+b>=getmax(1,r+1,mid)){
      lt=mid;
    }else{
      rt=mid;
    }
  }
  // while(r<n&&t+(x[r+1]-p)<=w&&suf[l]-suf[r+1]+b>=a[r+1]){
  //   r++;
  // }
  return lt;
}
int getl(ll t,ll w,ll p,int l,int r,ll b){
  int lt=0,rt=l;
  while(lt+1<rt){
    int mid=(lt+rt)>>1;
    if(t+(p-x[mid])<=w&&pre[r]+b>=getmax(0,mid,l-1)){
      rt=mid;
    }else{
      lt=mid;
    }
  } 
  // while(l>1&&t+(p-x[l-1])<=w&&pre[r]-pre[l-1]+b>=a[l-1]){
  //   l--;
  // }
  return rt;
}
signed main(){
  freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);
  ios::sync_with_stdio(false);
  cin.tie(0);cout.tie(0);
  cin>>c>>t;
  while(t--){
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i],maxi[0][0][i]=pre[i]+a[i];
    suf[n+1]=0;
    for(int i=n;i>=1;i--)suf[i]=suf[i+1]+a[i],maxi[1][0][i]=suf[i]+a[i];
    init();
    for(int i=1;i<=n;i++)cin>>x[i];
    x[0]=-1e18,x[n+1]=1e18;
    while(m--){
      ll b,y,w;
      cin>>b>>y>>w;
      int p=lower_bound(x+1,x+n+1,y)-x;
      int l=p,r=p-1;
      ll t=0,now=y;
      while(1){
        int prel=l,prer=r;
        r=getr(t,w,now,l,r,b);
        // cout<<l<<" "<<r<<"\n";
        if(r==n)break;
        t+=x[r+1]-now,now=x[r+1];
        if(t>w)break;
        l=getl(t,w,now,l,r,b);
        if(l==1)break;
        t+=now-x[l-1],now=x[l-1];
        if(t>w)break;
        if(l==prel&&r==prer)break;
        // break;
      }
      cout<<pre[r]-pre[l-1]+b<<" ";
    }
    cout<<"\n";
  }//cerr<<clock()/1e6<<"\n";
  return 0;
}//怎么跑得这么慢qwq