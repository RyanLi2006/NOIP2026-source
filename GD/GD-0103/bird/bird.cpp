#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=11;
int n,a[N],k,c,t,p[N],mp[N*N*N*N*N*N];
struct node{
	
};
void dfs(int x){
	int x[N]=p;
	if(x==(n+1)){
		 
		return ;
	}
	for(int i=1;i<=x;i++){
		for(int j=x;j<=n;j++){
			x=p;
			for(int i=1;i<)
		}
	}
}
void solve(){
	scanf("%lld %lld",&n,&k);
	memset(mp,0,sizeof(mp));
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	} 
	dfs(1);
} 
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	while(t--){
		solve();
	}
	
	return 0;
}
