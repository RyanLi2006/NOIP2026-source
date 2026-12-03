#include<bits/stdc++.h>
using namespace std;
int C,t,n,a[5005],b[5005],c[8],d[2][8];
long long p,s,ans;
const long long mod=1e9+7;
bool f[8],g[100000];
long long qpow(long long x,long long y){
	long long res=1;
	while(y){
		if(y%2)res=res*x%mod;
		x=x*x%mod;
		y/=2;
	}
	return res;
}
void cnt(){
	for(int h=1;h<=n;h++)b[h]=a[h];
	for(int i=1;i<=n;i++){
		for(int h=d[0][i];h<=d[1][i];h++)b[h]=c[i];
		int res=b[1];
		for(int i=2;i<=n;i++)res=res*10+b[i];
		g[res]=1;
	}
	return;
}
void dfs(int x){
	if(x>n){
		cnt();
		return;
	}
	for(int i=1;i<=n;i++){
		if(!f[i]){
			c[x]=i;
			f[i]=1;
			for(int j=1;j<=i;j++){
				for(int k=i;k<=n;k++){
					d[0][i]=j;
					d[1][i]=k;
					dfs(x+1);
				}
			}
			f[i]=0;
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>t;
	while(t--){
		ans=0;
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		if(n<=6){
			memset(f,false,sizeof(f));
			memset(g,false,sizeof(g));
			dfs(1);
			for(int i=1;i<=80000;i++){
				if(g[i]){
					int x=i;
					s=0;
					while(x){
						s+=x%10;
						x/=10;
					}
					ans+=qpow(p,s);
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
