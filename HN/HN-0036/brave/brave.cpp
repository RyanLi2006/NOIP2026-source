#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
int n,q,a[N],x[N],y;
ll s[N],b,t,st1[20][N],st2[20][N];
ll rmq1(int l,int r){
  int k=__lg(r-l+1);
  return max(st1[k][l],st1[k][r-(1<<k)+1]);
}
ll rmq2(int l,int r){
  int k=__lg(r-l+1);
  return max(st2[k][l],st2[k][r-(1<<k)+1]);
}
void wk(){
  if(y>x[n]){ cout<<b<<" "; return ; }
  int l=lower_bound(x+1,x+n+1,y)-x-1,r=l+1;//[l,r]:当前击败了[l+1,r-1]
  t-=(x[r]-y),y=x[r];
  if(t<0){ cout<<b<<" "; return ; }
  for(int i=1;;i++){
    if(i&1){//右
      int fl=r,fr=n,id=n+1;
      while(fl<=fr){
        int mid=fl+fr>>1;
        if(rmq1(r,mid)>b-s[l]) fr=mid-1,id=mid;
        else fl=mid+1;  
      }
      if(i!=1 && id==r) break;
      if(id==n+1 || x[id]-y>t){
        r=upper_bound(x+1,x+n+1,y+t)-x;
        break;
      }
      t-=(x[id]-y),y=x[id],r=id;
      t-=(x[r]-x[l]),y=x[l];
      if(t<0) break;
    }else{//左
      int fl=1,fr=l,id=0;
      while(fl<=fr){
        int mid=fl+fr>>1;
        if(rmq2(mid,l)>b+s[r-1]) fl=mid+1,id=mid;
        else fr=mid-1;
      }
      if(i!=1 && id==l) break;
      if(!id || y-x[id]>t){
        l=lower_bound(x+1,x+n+1,y-t)-x-1;
        break;
      }
      t-=(y-x[id]),y=x[id],l=id;
      t-=(x[r]-x[l]),y=x[r];
      if(t<0) break;
    }
  }
  cout<<b+s[r-1]-s[l]<<" ";
  return ;
}//注意第t秒也可战斗
void solve(){
  cin>>n>>q;
  for(int i=1;i<=n;i++){
    cin>>a[i],s[i]=s[i-1]+a[i];
    st1[0][i]=a[i]-s[i-1];
    st2[0][i]=a[i]+s[i];
  }
  for(int j=1;j<=__lg(n);j++){
    for(int i=1;i+(1<<j)-1<=n;i++){
      st1[j][i]=max(st1[j-1][i],st1[j-1][i+(1<<(j-1))]);
      st2[j][i]=max(st2[j-1][i],st2[j-1][i+(1<<(j-1))]);
    }
  }
  for(int i=1;i<=n;i++) cin>>x[i];
  while(q--){
    cin>>b>>y>>t;wk();
  }
  cout<<'\n';
  return ;
}
signed main(){
  freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);
  ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
  int c,t;cin>>c>>t;
  while(t--) solve();
  return 0;
}
//可能要卡常
//1.__lg改数组