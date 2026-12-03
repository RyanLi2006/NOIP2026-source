#include<bits/stdc++.h>
#define LL long long
#define For(i,a,b)	for(int i=a;i<=b;i++)
#define Rep(i,a,b)	for(int i=a;i>=b;i--)
using namespace std;
const int N=1e6+5;
const LL mod=1e9+7;
int C,T,n,a[N],b[N],c[N],d[N],vis[N],k;
LL p,ans;
LL qpow(LL base,LL k){
	LL res=1ll;
	while(k){
		if(k&1)	res=res*base%mod;
		base=base*base%mod;
		k>>=1;
	}
	return res;
}
void dfs(int i){
	if(i==k+1){
		int s=0;LL sum=0LL;
		For(j,1,n)	s=s*10+c[j],sum+=c[j];
		if(!vis[s])	vis[s]=qpow(p,sum),ans=(ans+vis[s])%mod;
		return ;
	}
	Rep(l,b[i],1){
		For(r,b[i],n){
			For(j,l,r)	d[j]=c[j],c[j]=b[i];
			dfs(i+1);
			For(j,l,r)	c[j]=d[j];
		}
	}
	For(j,1,n)	c[j]=d[j];
}
void solve(){
	For(i,1,n)	c[i]=a[i];
	dfs(1);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		memset(vis,0,sizeof(vis));
		ans=0LL;
		cin>>n>>p;
		For(i,1,n){
			cin>>a[i];
			b[i]=0;
		}
		For(i,0,(1<<n)-1){
			k=0;
			For(j,0,n-1){
				if(i&(1<<j)){
					b[++k]=j+1;
				}
			}
			do{
				solve();
			}while(next_permutation(b+1,b+k+1));
		}
		
		cout<<ans<<"\n";
	}
	return 0;
}