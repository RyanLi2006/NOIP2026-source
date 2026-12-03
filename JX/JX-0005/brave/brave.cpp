/*
uid=305928

No lyrics here(laugh)

Kaze no Kami bless you!  RP++
*/

//Blue
#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q;
int a[1000005],s[1000005];
int x[1000005];
int f[1000005],g[1000005];
int MoveRight(int pos,int b){
  if (pos==n+1)return n+1;
  if (a[pos]>b)return pos;
  if (f[pos]==n+1)return n+1;
  int target=f[pos];
  b+=s[target-1]-s[pos-1];
  return MoveRight(target,b);
}
int MoveLeft(int pos,int b){
  if (pos==0)return 0;
  if (a[pos]>b)return pos;
  if (g[pos]==0)return 0;
  int target=g[pos];
  b+=s[pos]-s[target];
  return MoveLeft(target,b);
}
void solve(){
  cin>>n>>q;
  for (int i=1;i<=n;i++)cin>>a[i];
  s[0]=0,s[1]=a[1];
  for (int i=2;i<=n;i++)s[i]=s[i-1]+a[i];
  for (int i=1;i<=n;i++)cin>>x[i];

  for (int i=n;i>=1;i--){
    f[i]=MoveRight(i+1,2*a[i]);
  }
  for (int i=1;i<=n;i++){
    g[i]=MoveLeft(i-1,2*a[i]);
  }
  while (q--){
    int b,y,r;cin>>b>>y>>r;
    if (y>x[n]){
      cout<<b;
      if (q)cout<<" ";
      continue;
    }
    int nxt=lower_bound(x+1,x+1+n,y)-x,dir=1;
    int L=nxt,R=nxt-1;
    int fail=0;
    while (1){
      if (dir==1){
	int target=MoveRight(nxt,b);
	//cout<<"\""<<target<<"\"";
	//cout<<"\""<<nxt<<"\"";
	if (r<x[target]-y||(target==n+1&&r<x[n]-y)){
	  int p=y+r;
	  int des=upper_bound(x+1,x+1+n,p)-x-1;
	  //cout<<"\""<<"des="<<des<<"\"";
	  if (des>=nxt)b+=s[des]-s[nxt-1];
	  break;
	}
	if (target==n+1){
	  b+=s[n]-s[nxt-1];
	  break;
	}
	//cout<<"\""<<s[target-1]<<"\""<<"\""<<s[nxt-1]<<"\"";
	b+=s[target-1]-s[nxt-1];
	if (R==target-1)fail++;
	else fail=0;
	R=target-1;
	dir=0;
	r-=x[target]-y;
	y=x[target];
	nxt=L-1;
      }
      else{
	int target=MoveLeft(nxt,b);
	if (r<y-x[target]||(target==0&&r<y-x[1])){
	  int p=y-r;
	  int des=lower_bound(x+1,x+1+n,p)-x;
	  if (des<=nxt)b+=s[nxt]-s[des-1];
	  break;
	}
	if (target==0){
	  b+=s[nxt];
	  break;
	}
	b+=s[nxt]-s[target];
	if (L==target+1)fail++;
	else fail=0;
	L=target+1;
	dir=1;
	r-=y-x[target];
	y=x[target];
	nxt=R+1;
      }
      if (fail>=2)break;
    }
    cout<<b;
    if (q)cout<<" ";
  }
  cout<<"\n";
}

signed main(){
  freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);

  ios::sync_with_stdio(0);//Aya Speed
  cin.tie(0);

  int c,t;cin>>c>>t;
  while (t--)solve();
  return 0;
}
