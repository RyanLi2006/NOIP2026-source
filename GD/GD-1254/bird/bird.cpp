#include<bits/stdc++.h>
using namespace std;
using ull=unsigned long long;
const int N=5005,B=893,mod=1e9+7;
int n,p,ans,a[N],b[N];
unordered_set<ull> s;
int qpow(int n,int m){
	int res=1;for(;m;m>>=1,n=1ll*n*n%mod)
	if(m&1) res=1ll*res*n%mod;return res;
}ull solve(int l,int r,int x){
	ull res=0;
	for(int i=1,c;i<=n;++i)
		b[i]=(l<=i&&i<=r?x:b[i]),
		res=res*B+b[i];
	return res;
}void dfs(ull res){
	if(s.find(res)!=s.end()) return;int sum=0;
	vector<int> c(n+1,0);
	for(int i=1;i<=n;++i) sum+=b[i],c[i]=b[i];
	s.insert(res),ans=(ans+qpow(p,sum))%mod;
	for(int l=1;l<=n;++l)
		for(int r=l;r<=n;++r)
			for(int x=l;x<=r;++x){
				dfs(solve(l,r,x));
				for(int i=l;i<=r;++i) b[i]=c[i];
			}
}int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;scanf("%d %d",&C,&T);
	while(T--){
		scanf("%d %d",&n,&p),ans=0,s.clear();
		for(int i=1;i<=n;++i) scanf("%d",a+i),b[i]=a[i];
		dfs(solve(0,0,0));
		printf("%d\n",ans);
	}
	return 0;
}
