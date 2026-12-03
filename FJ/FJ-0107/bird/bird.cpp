#include<iostream>
#include<cstdio>
#include<set>
using namespace std;
int c,T;
int n;
long long p;
int a[5010];
long long ans;
const int mod=1e9+7;
long long ksm(long long x){
	long long sum=1;
	long long base=p;
	while(x){
		if(x&1){
			sum=sum*base%mod;
		}
		x=x>>1;
		base=base*base%mod;
	}
	return sum;
}
int vis[5010];
set<__int128> f;
void dfs(int k){
	__int128 hash=0;
	long long sum=0;
	for(int i=1;i<=n;++i){
		hash=hash*(n+1)+vis[i];
		sum+=vis[i];
	}
	if(!f.count(hash)){
		ans=(ans+ksm(sum))%mod;
		f.insert(hash);
	}else{
		return ;
	}
	for(int i=1;i<=n;++i){
		for(int l=1;l<=i;++l){
			for(int r=i;r<=n;++r){
				int cop[5010];
				for(int x=l;x<=r;++x){
					cop[x]=vis[x];
				}
				for(int x=l;x<=r;++x){
					vis[x]=i;
				}
				dfs(k+1);
				for(int x=l;x<=r;++x){
					vis[x]=cop[x];
				}				
				
			}
		}
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); 
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;++i){
			cin>>a[i];
			vis[i]=a[i];
		}
		dfs(0);
		cout<<ans<<'\n';
	}
	return 0;
}
