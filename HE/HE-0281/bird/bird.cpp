#include <bits/stdc++.h>
using namespace std;

const int N=5e3+5,P=1e9+7;
int a[N],f[N][N],pw[N],pre[N];
void solve(){
	memset(pre,0,sizeof(pre));
	int n,p;
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	pw[0]=1;
	for(int i=1;i<=n;i++){
		pw[i]=1ll*pw[i-1]*p%P;
	}
	pre[0]=1;
	for(int i=1;i<=n;i++) f[1][i]=pw[i],pre[i]=(pre[i-1]+f[1][i])%P;
	for(int i=2;i<=n;i++){
		for(int j=0;j<=n;j++){
			f[i][j]=1ll*(pre[j]-(j>0 && i>j)+P)*pw[j]%P;
			pre[j]=((j?pre[j-1]:0)+f[i][j])%P;
		}
	}
	cout<<pre[n]<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		solve();
	} 
	return 0;
}

