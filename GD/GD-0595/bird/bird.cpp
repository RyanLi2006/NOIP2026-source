#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+100,mod=1e9+7;
int a[N],ans,n,p;
map<int,int> mp;
int qpow(int a,int b){
	int sum=1;
	while(b){
		if(b&1) sum=(sum*a)%mod;
		a=(a*a)%mod;
		b>>=1; 
	}
	return sum;
}
void dfs(int u){
	if(u>n){
		int op=0;
		for(int i=1;i<=n;i++) op=op*10+a[i];
		if(mp[op]) return;
		else {int sum=0;
			for(int i=1;i<=n;i++) sum=(sum+a[i])%mod;
			mp[op]=1;
			ans=(qpow(p,sum)+ans)%mod;return;
		}
	}dfs(u+1);int ll[10];
	for(int l=u;l>=1;l--){
	ll[l]=a[l];
	a[l]=u;dfs(u+1);
	int rr[10];
		for(int r=u;r<=n;r++){rr[r]=a[r];
			a[r]=u;dfs(u+1);
		}for(int r=u;r<=n;r++) a[r]=rr[r];
	}for(int l=u;l>=1;l--) a[l]=ll[l];
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		mp.clear();
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) dfs(i);
		cout<<ans<<endl;
	}
}
