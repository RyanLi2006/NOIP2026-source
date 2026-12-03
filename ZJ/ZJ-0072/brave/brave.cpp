#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int C,T,n,q,b,x0,sj,ans,cnt,maxk;
int a[N],x[N],sum[N],st[N][25];
int maxn(int l,int r){
	int k=0;
	while(l+(1ll<<k)-1<r)k++;
	return max(st[l][k],st[r-(1ll<<k)+1][k]);
}
int findr(int l){
	if(ans<a[l])return l;
	int res=l,num=ans;
	for(int k=maxk;k>=1;k--){
		int y=min(n,res+(1ll<<k)-1);
		if(st[res][k]<=ans)res=y;
	}
	return res+1;
}
int findl(int r){
	if(ans<a[r])return r;
	int res=r,num=ans;
	for(int k=maxk;k>=1;k--){
		int y=max(1ll,res-(1ll<<k)+1);
		if(st[y][k]<=ans)res=y;
	}
	return res-1;
}
void query(){
	int l,r,t=x0;
	ans=b;
	if(x0>x[n])r=n+1;
	else r=lower_bound(x+1,x+n+1,x0)-x;
	l=r-1;
	while(sj){
		int L=l,R=r;
		bool flag=1;
		if(r>n)break;
		do{
		R=findr(R);
		if(sj>=x[R]-t){
			sj-=x[R]-t;
			//if(q==0&&T==117)cout<<r<<" "<<R<<" "<<sum[R-1]-sum[r-1]<<" ";
			ans+=sum[R-1]-sum[r-1];
			if(r!=R)flag=0;
			r=R;
			t=x[R];
		}
		else{
			R=upper_bound(x+1,x+n+2,t+sj)-x-1;
			ans+=max(0ll,sum[R]-sum[r-1]);
			sj=0;
			break;
		}
		}while(a[r]<=ans);
		if(r==n+1||sj==0)break;
		if(l<1)break;
		do{
		L=findl(L);
		if(sj>=t-x[L]){
			sj-=t-x[L];
			ans+=sum[l]-sum[L];
			if(l!=L)flag=0;
			l=L;
			t=x[L];
		}
		else{
			L=lower_bound(x+1,x+n+1,t-sj)-x;
			ans+=max(0ll,sum[l]-sum[L-1]);
			sj=0;
			break;
		}
		}while(a[l]<=ans);
		if(l==0||flag)break;
	}
	cout<<ans;
	if(q!=0)cout<<" ";
	return;
}
void solve(){
	cin>>n>>q;
	maxk=0;
	while((1ll<<maxk)<=n)maxk++;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	sum[0]=0;
	x[0]=-1e18;
	x[n+1]=1e18;
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i],st[i][0]=a[i];
	for(int k=1;k<=maxk;k++){
		for(int i=1;i<=n;i++){
			st[i][k]=max(st[i][k-1],st[min(n,i+(1ll<<k-1))][k-1]);
		}
	}
	while(q--){
		cin>>b>>x0>>sj;
		//if(T==117)cout<<b<<" "<<x0<<" "<<sj<<" ";
		query();
		//if(T==117)cout<<"\n";
	}
	//if(T==117)exit(0);
	cout<<"\n";
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		solve();
	}
	return 0;
}

