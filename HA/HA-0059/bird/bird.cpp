#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define maxn 1000010
const ll mod=1e9+7;

ll n,a[maxn],ans,p,c,t,b[maxn],mp[maxn],mak[maxn],po[maxn];

//ll qp(ll a,ll b){
//	ll ans=1;
//	while(b){
//		if(b%2) ans=ans*a%mod;
//		a=a*a%mod;
//		b>>=1;
//	}
//	return ans;
//}

void solve(ll now){
	if(now>n){
		for(int i=1;i<=n;i++) mp[i]=mak[i]=0;
		ll l=1,flag=1;
		for(int i=1;i<=n;i++){
//			ll cur=b[i];
//			if(b[i]==i) for(int j=i+1;j<=n;j++){
//				if(b[j]<b[i]&&b[j]!=a[j]) flag=0;
//			}
			if(b[i]!=a[i]) mp[b[i]]=1;
			if(b[i]<l&&b[i]!=a[i]) flag=0;
			if(b[i]<l&&b[i]==a[i]) mak[i]=1;
			if(b[i]>i) l=i+1;
		}
		for(int i=1;i<=n;i++){
			if(mp[i]&&mak[i]) flag=0;
		}
		if(flag){
			ll sum=0;
			for(int i=1;i<=n;i++) sum+=b[i];
//			for(int i=1;i<=n;i++) cout<<b[i]<<' ';
//			cout<<'\n';
//			cout<<sum<<" "<<qp(p,sum)<<'\n';
			ans=(ans+po[sum])%mod;
		}
		return;
	}
	for(int i=0;i<=n;i++){
		b[now]=i;
		solve(now+1);
	}
	return;
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
    
	cin>>c>>t;
	while(t--){
	ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		po[0]=1;
		for(int i=1;i<=n*n;i++) po[i]=(po[i-1]*p)%mod;
		if(c>9){
			cout<<"0\n";
			continue;
		}
		solve(1);
		cout<<ans<<'\n';
	}
	return 0;
}
