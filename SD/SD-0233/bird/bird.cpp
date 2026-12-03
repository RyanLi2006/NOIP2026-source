#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+10;
const ll mod=1e9+7;
ll c,T,n,p,ans,a[N],b[N];
ll qp(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)
			res=res*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return res;
}
bool check(){
	for(int i=1;i<=n;i++)
		if(b[i]!=i){
			for(int j=i-1;j>=1;j--)
				if(b[j]>i&&b[j]!=a[j])
					return false;
			for(int j=i+1;j<=n;j++)
				if(b[j]<i&&b[j]!=a[j])
					return false;
		}
	return true;
}
void dfs(int k){
	for(int i=0;i<=n;i++){
		b[k]=i;
		if(k==n){
			if(check()){
				ll s=0;
				for(ll j=1;j<=n;j++)
					s+=b[j];
				ans+=qp(p,s);
				ans%=mod;
			}
		}
		else
			dfs(k+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(n==1){
			cout<<(p+1)%mod<<"\n";
			continue; 
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
