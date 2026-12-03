#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N=17,mod=1e9+7,M=2e6+5;
int c,T,n,p,a[N],ans;
bool vis[M];

int qpow(int a,int b,int res=1){
	for(;b;b>>=1,(a*=a)%=mod)
		if(b&1) (res*=a)%=mod;
	return res;
}

void dfs(int mask){
	if(vis[mask]) return;
	vis[mask]=true,(ans+=qpow(p,mask))%=mod;
	for(int l=0;l<n-1;l++) for(int r=l;r<n;r++) for(int i=l;i<=r;i++){
		int res=mask;
		for(int j=l;j<=r;j++)
			res-=((mask/qpow(7,j))%7)*qpow(7,j),res+=qpow(7,j)*i;
		dfs(res);
	}
	return;
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> c >> T; while(T--){
		cin >> n >> p,ans=0;
		memset(vis,false,sizeof vis);
		int res=0;
		for(int i=0;i<n;i++)
			cin >> a[i],res+=a[i]*qpow(7,i);
		dfs(res),cout << ans <<"\n";
	}
	return 0;
}
