#include <iostream>
#include <cmath>
#define int long long
using namespace std;
int c,t,n,a[5010],now[5010],g[5010];
bool st[5010];
long long p;
bool check2(int i,int j,int di){
//	cerr<<i<<" "<<j<<"\n";
	if(j<di&&now[j]!=now[i]&&((st[j]==0||max(now[j],j)>=i))){
		if(st[j]==0&&max(now[j],j)<i){
			int l=min(now[j],j),r=max(now[j],j);
			for(int jj=l;jj<=r;jj++){
				g[jj]=now[i];
				st[jj]=1;
				if(check2(j,jj,di)) return 1;
			}
			return 0;
		}
		return 1;
	}
	return 0;
}
bool check(){
	for(int i=1;i<=n;i++){
		g[i]=a[i];
		st[i]=0;
	}
	for(int i=1;i<=n;i++){
		if(now[i]==0&&g[i]!=0) return 0;
		if(g[i]!=now[i]){
			int l=min(now[i],i),r=max(now[i],i);
//			cerr<<"check:"<<i<<" change:"<<l<<" "<<r<<"\n";
			for(int j=l;j<=r;j++){
//				cerr<<"F:"<<(j<i)<<" "<<(now[j]!=now[i])<<" "<<st[j]<<" "<<min(now[j]+abs(now[j]-j),n)<<"\n";
				if(check2(i,j,i)) return 0;
				g[j]=now[i];
				st[j]=1;
			}
		}
	}
	return 1;
}
int mod=1e9+7;
int qpow(int a,int b){
	int ret=1;
	while(b){
		if(b&1) ret=a*ret%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ret%mod;
}
int aans=0;
void dfs(int x){
	if(x==n+1){
		int s=0;
		if(check()){
			for(int i=1;i<=n;i++){
				s+=now[i];
			}
			aans+=qpow(p,s);
			aans%=mod;
		}
		return ;
	}
	for(int i=0;i<=n;i++){
		now[x]=i;
		dfs(x+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scanf("%lld%lld",&n,&p);
		p%=mod;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		aans=0;
		dfs(1);
		cout<<aans%mod<<"\n";
	}
	return 0;
}

