#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7,N=5009;
int c,t,n,p,a[N],ans;
set<int> s;
int H(int *x){
	int temp=1;
	for(int i=1;i<=n;i++) temp=(temp*131+a[i])%998244353;
	return temp;
}
int x[20];
int mi(int x,int y){
	int z=1;
	while(y){
		if (y&1) z=z*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return z;
}
void dfs(int *x){
	s.insert(H(x));
	int sum=0;
	for(int i=1;i<=n;i++) sum+=x[i];
	ans=(ans+mi(p,sum))%mod;
	int y[20];
	for(int i=1;i<=n;i++) y[i]=x[i];
	for(int l=1;l<=n;l++)
		for(int r=l;r<=n;r++)
			for(int k=l;k<=r;k++){
				for(int i=l;i<=r;i++)
					x[i]=k;
				if (s.find(H(x))==s.end())dfs(x);
				for(int i=l;i<=r;i++)
					x[i]=y[i];
			}
	return ;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		dfs(a);
		cout<<ans<<endl;
		s.clear();ans=0;
	}
	return 0;
}
