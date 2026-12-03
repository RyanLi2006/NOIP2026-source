#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL N=5e5+5,mod=1e9+7;
LL c,t,n,p;
LL a[N],ans;
LL buk[N];
LL qpow(LL x,LL y){
	LL s=1ll;
	while(y){
		if(y&1ll){
			s=s*x%mod;
		}
		x=x*x%mod;
		y>>=1ll;
	}
	return s;
}
void dfs(LL x){
	if(x==n+1){
		LL h=0,cnt=0;
		for(LL i=1;i<=n;i++){
			h=h*n+a[i];
			cnt+=a[i];
		}
		if(!buk[h]){
			buk[h]=1;
			ans+=qpow(p,cnt);
		}
		return;
	}
	dfs(x+1);
	vector<LL> b();
	for(LL i=1;i<=n;i++){
		b.push_back(a[i]);
	}
	for(LL i=1;i<=x;i++){
		for(LL j=x;j<=n;j++){
			for(LL k=i;k<=j;k++){
				a[k]=x;
			}
			dfs(x+1);
			for(LL k=1;k<=n;k++){
				a[k]=b[k];
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(LL i=0;i<N;i++) buk[i]=0;
		for(LL i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<ans%mod<<"\n";
	}
	return 0;
}
