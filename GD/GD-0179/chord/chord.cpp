#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=1e5+10,INF=1e18,M=1e9;
int n,m,fw,T,k,ans,f;
void work(){
	scanf("%lld%lld",&n,&m);
	if(m<n) swap(n,m);
	if(m%n==0){
		printf("%lld\n",m);
		return;
	}
	k=m-n;
	ans=INF;
	if(n>k){
		ans=n/__gcd(n,m)*m;
		f=n/k+(n%k!=0);
		for(int i=f;i*i<=ans/k;i+=f-1){
			int w=i*k,x=m+w-n;
			if(x>ans) break;
			if((__int128)(x/__gcd(x,w)*w)>=INF) continue;
			ans=min(ans,x/__gcd(x,w)*w);
		}
		printf("%lld\n",ans);
		return;
	}
	for(int i=1,w,g;i*i<=k;i++){
		if(k%i!=0) continue;
		g=i;
		if(g>n){
			w=g-n;
			if((m+w)%g==0) ans=min(ans,m+w);
		}
		g=k/i;
		if(g>n){
			w=g-n;
			if((m+w)%g==0) ans=min(ans,m+w);
		}
	}
	printf("%lld\n",ans);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&fw,&T);
	while(T--) work();
	return 0;
} 
