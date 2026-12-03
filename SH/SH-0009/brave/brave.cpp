#include<bits/stdc++.h>
#define int long long 
#define INF 2514114514114514ll
#define N 500005
#define S 20
#define CLPS(tmie) if(t<(tmie))break;t-=(tmie)
using namespace std;
int n,q,K,a[N],s[N],ls[S][N],rs[S][N],x[N];
int ljt(int i,int t){
	return upper_bound(x+1,x+1+n,x[i]-t-1)-x-1;
}
int rjt(int i,int t){
	return upper_bound(x+1,x+1+n,x[i]+t)-x;
}
int lj(int i,int b,int t){
	b+=s[i];
	int j=i;
	for(int k=K;k>=0;k--){
		if(j-(1ll<<k)+1<1){
			continue; 
		}
		if(b>=ls[k][j-(1ll<<k)+1]){
			int jj=j-(1ll<<k);
			if(x[j]-x[jj]>t){
				return ljt(j,t);
			}
			t-=x[j]-x[jj],j=jj;
		}
	}
	return j;
} 
int rj(int i,int b,int t){//can't beat 
	b-=s[i-1];
	int j=i;
//	cerr<<"   ---   "<<i<<' '<<b<<' '<<t<<'\n';
	for(int k=K;k>=0;k--){
		if(j+(1ll<<k)-1>n){
			continue;
		}
//		cerr<<j<<"??"<<t<<'\n';
//		assert(rs[k][j]>-INF);
		if(b>=rs[k][j]){
			int jj=j+(1ll<<k);
			if(x[jj]-x[j]>t){
//				assert(rjt(j,t)<=jj); 
				return rjt(j,t);
			}
			t-=x[jj]-x[j],j=jj;
		}
//		cerr<<j<<"??"<<t<<'\n';
	}
	return j;
}
void solve(){
//	fill(ls[0],ls[0]+S*N,-INF);
//	fill(rs[0],rs[0]+S*N,-INF);
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=a[i]+s[i-1];
	}
	for(int i=1;i<=n;i++){
		ls[0][i]=a[i]+s[i];
		rs[0][i]=a[i]-s[i-1];
	}
	for(int k=1;(1ll<<k)<=n;k++){
		for(int i=1;i+(1ll<<k)-1<=n;i++){
			ls[k][i]=max(ls[k-1][i],ls[k-1][i+(1ll<<(k-1))]);
			rs[k][i]=max(rs[k-1][i],rs[k-1][i+(1ll<<(k-1))]);
		}
		K=k;
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	x[0]=-INF,x[n+1]=INF;
	for(int qi=1,b,i,y,t;qi<=q;qi++){
		cin>>b>>y>>t;
		i=upper_bound(x+1,x+1+n,y)-x;
		if(i>n){
			if(qi<q)cout<<b<<' ';
			else cout<<b; 
			continue;
		}
		//nowpos:y
//		if(i==1){
//			if(t<x[i]-y)continue;
//			t-=x[i]-y;//nowpos:x[i]
//			int j=rj(i,b,t);
//			cout<<b+s[j-1]-s[i-1]<<' ';
//			continue;
//		}
		int flg=1,l=i-1,r=i,j;
//		cerr<<l<<' '<<r<<'\n';
		while(flg){//nowpos:y
			flg=0;
			if(r<=n){
				CLPS(x[r]-y);//nowpos:x[r]
				j=rj(r,b,t);
				b+=s[j-1]-s[r-1];
				CLPS(2*(x[j]-x[r]));//nowpos:x[r]
				CLPS(x[r]-y);//nowpos:y
				if(j>r)flg=1,r=j;
			}
			if(l>=1){
				CLPS(y-x[l]);//nowpos:x[l]
				j=lj(l,b,t);
				b+=s[l]-s[j];
				CLPS(2*(x[l]-x[j]));//nowpos:x[l]
				CLPS(y-x[l]);//nowpos:y
				if(j<l)flg=1,l=j;
			}
//			cerr<<l<<' '<<r<<'\n';
		}
		if(qi<q)cout<<b<<' ';
		else cout<<b;
	}
	cout<<'\n';
	x[0]=x[n+1]=0;
	for(int i=1;i<=n;i++){
		a[i]=s[i]=x[i]=0;
		for(int k=0;k<=K;k++){
			ls[k][i]=rs[k][i]=0;
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T=1;
	cin>>T>>T;
	while(T--){
		solve();
	}
	return 0;
} 

