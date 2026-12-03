#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
const int Mod=1e9+7;
const int N=5005;
ll f[N][N];
int c,T,n,p;
int a[N];
int now[N];
ll ans;
ll ksm(int x,int b){
	if(b==0) return 1;
	ll ret=ksm(x,b/2);
	ret=(ret*ret)%Mod;
	if(b&1) ret=(ret*x)%Mod;
	return ret;
}
void dfs(int x){
	if(x==n){
		bool ok=1;
		int s=0,mx=0;
		for(int i=1;i<=n;++i){
			if(mx==i&&now[i]<i){
				ok=0;
				break;
			}
			mx=max(mx,now[i]);
			s+=now[i];
		}
		if(ok) ans=(ans+ksm(p,s))%Mod;
		return ;
	}
	for(int i=0;i<=n;++i){
		if(i==0&&a[x+1]!=0) continue;
		now[x+1]=i;
		dfs(x+1);
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	if(c==1||c==2){
		while(T--){
			cin>>n>>p;
			for(int i=1;i<=n;++i) cin>>a[i];
			ans=0;
			dfs(0);
			cout<<ans<<'\n';
		}
		return 0;
	}
	while(T--){
		cin>>n>>p;
		f[0][0]=1;
		for(int i=1;i<=n;++i) cin>>a[i],f[1][i]=1;
		for(int i=2;i<=n;++i){
			for(int j=1;j<=n;++j){
				for(int k=1;k<j;++k) f[i][j]=(f[i][j]+f[i-1][k])%Mod;
				for(int k=j;k<=n;++k) f[i][k]=(f[i][k]+f[i-1][j])%Mod;
			}
		}
		ans=0;
		for(int i=1;i<=n;++i) ans=(ans+f[n][i])%Mod;
		cout<<ans<<'\n';
	}		
	return 0;
}
/*
0 1
3 1
1 2 3
*/
