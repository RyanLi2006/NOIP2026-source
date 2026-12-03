#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int n,q,a[N],x[N],sum[N],stR[N][__lg(N)+1],stL[N][__lg(N)+1];
inline int queryR(int l,int r){
	int k=__lg(r-l+1);
	return max(stR[l][k],stR[r-(1<<k)+1][k]);
}
inline int queryL(int l,int r){
	int k=__lg(r-l+1);
	return max(stL[l][k],stL[r-(1<<k)+1][k]);
}
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;++i)cin>>a[i];
	for(int i=1;i<=n;++i)sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;++i){
	  stR[i][0]=a[i]-sum[i-1];
	  stL[i][0]=a[i]-(sum[n]-sum[i]);
	}
	for(int j=1;j<=__lg(n);++j)
	for(int i=1;i+(1<<j)-1<=n;++i){
	  stL[i][j]=max(stL[i][j-1],stL[i+(1<<(j-1))][j-1]);
	  stR[i][j]=max(stR[i][j-1],stR[i+(1<<(j-1))][j-1]);
	}
	for(int i=1;i<=n;++i)cin>>x[i];
	int val,pos,t;
	while(q--){
	  cin>>val>>pos>>t;
	  int L=lower_bound(x+1,x+1+n,pos)-x,R=L;
	  --L;
	  bool opt=1;
	  while(L||R<=n){
		if((!L||val<a[L])&&(R>n||val<a[R]))break;
		if(opt){
		  if(R>n)break;
		  // 注意全部取完了不转向
		  if(t<x[R]-pos)break;
		  int l=R,r=n;
		  while(l<=r){
			int mid=(l+r)>>1;
			if(x[mid]-pos<=t&&val-sum[R-1]>=queryR(R,mid))l=mid+1;
			else r=mid-1;
		  }
		  if(r==n){
			t-=(x[r]-pos);
			pos=x[r];
			val+=sum[r]-sum[R-1];
			R=r+1;
			break;
		  }
		  else{
			t-=(x[r+1]-pos);
			pos=x[r+1];
			val+=sum[r]-sum[R-1];
			R=r+1;
			opt^=1;
		  }
		}
		else{
		  if(!L)break;
		  // 注意全部取完了不转向
		  if(t<pos-x[L])break;
		  int l=1,r=L;
		  while(l<=r){
			int mid=(l+r)>>1;
			if(pos-x[mid]<=t&&val-(sum[n]-sum[L])>=queryL(mid,L))r=mid-1;
			else l=mid+1;
		  }
		  if(l==1){
			t-=(pos-x[l]);
			pos=x[l];
			val+=sum[L]-sum[l-1];
			L=l-1;
			break;
		  }
		  else{
			t-=(pos-x[l-1]);
			pos=x[l-1];
			val+=sum[L]-sum[l-1];
			L=l-1;
			opt^=1;
		  }
		}
	  }
	  cout<<val<<" ";
	}
	cout<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--)solve();
	return 0;
}
/*
9:54 调完。

0 1
6 6
8 1 2 8 1 1
-6 -4 -2 0 2 4
4 -3 1
4 -3 1
4 -3 2
3 -3 1000
4 -3 1000
5 -3 1000

6 6 6 6 7 16

发现如果没死，就只会转向 log V 次啊。

然后每次二分一下能干掉的一段？

两个 log 过不去吧。

把询问离线下来一起做呢。

好像很难低于两 log 啊。
*/