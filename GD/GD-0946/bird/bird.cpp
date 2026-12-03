#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=5e3+10,mod=1e9+7;
const ull base=13331;
int a[N],n,p,b[N],c[N],d[N];
ll ans;
unordered_map<ull,ll> mp;
ll ksm(ll x,ll k){
	x%=mod;
	ll res=1;
	while(k){
		if(k&1) res=res*x%mod;
		x=x*x%mod;
		k>>=1;
	}
	return res;
}
void dfs(int x){
	if(x==n+1){
		ll s=0;
		ull h=0;
		for(int i=1;i<=n;i++){
			s+=b[i];
			h=h*base+b[i];
		}
		if(!mp.count(h)){
			ans=(ans+ksm(p,s))%mod;
			mp[h]=1;
		}
		return ;
	}
	dfs(x+1);
	for(int i=1;i<=d[x];i++){
		for(int j=d[x];j<=n;j++){
			for(int k=i;k<=j;k++){
				c[k]=b[k];
				b[k]=d[x];
			}
			dfs(x+1);
			for(int k=i;k<=j;k++){
				b[k]=c[k];
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int hzx,t;
	cin>>hzx>>t;
	if(hzx<=2){
		while(t--){
			cin>>n>>p;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				b[i]=a[i];
				d[i]=i;
			}
			ans=0;
			do{
				for(int i=1;i<=n;i++){
					b[i]=a[i];
				}
				dfs(1);
			}while(next_permutation(d+1,d+n+1));
			cout<<ans<<"\n";
		}
	}else{
		while(t--){
			cin>>n>>p;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			cout<<ksm(n+1,n)<<"\n";
		}
	}
	return 0;
}
