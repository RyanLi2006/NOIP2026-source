#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
const int N=5010;
const int M=1e6+10;
int c,t;
ll n,p;
ll a[N];
ll ans=0;
bool mk[M];
ll tmp[N];
ll qp(ll x,ll y){
	x%=mod;
	ll res=1;
	while(y){
		if(y&1)res=(res*x)%mod;
		x=(x*x)%mod;
		y>>=1;
	}
	return res%mod;
}
void dfs(){
	ll s=0;
	for(int i=1;i<=n;i++){
		s=s*10+a[i];
	}
	if(mk[s])return;
	else{
		mk[s]=1;
		ll sum=0;
		for(int i=1;i<=n;i++)sum+=a[i];
//		cout<<sum<<"\n";
		ans+=qp(p,sum);
	}
	if(n>=1){
		dfs();
		for(int l=1;l>=1;l--){
			for(int r=1;r<=n;r++){
				for(int i=1;i<=n;i++)tmp[i]=a[i];
				for(int i=l;i<=r;i++)a[i]=1;
				dfs();
				for(int i=1;i<=n;i++)a[i]=tmp[i];
			}
		}
	}
	if(n>=2){
		dfs();
		for(int l=2;l>=1;l--){
			for(int r=2;r<=n;r++){
				for(int i=1;i<=n;i++)tmp[i]=a[i];
				for(int i=l;i<=r;i++)a[i]=2;
				dfs();
				for(int i=1;i<=n;i++)a[i]=tmp[i];
			}
		}
	}
	if(n>=3){
		dfs();
		for(int l=3;l>=1;l--){
			for(int r=3;r<=n;r++){
				for(int i=1;i<=n;i++)tmp[i]=a[i];
				for(int i=l;i<=r;i++)a[i]=3;
				dfs();
				for(int i=1;i<=n;i++)a[i]=tmp[i];
			}
		}	
	}
	if(n>=4){
		dfs(); 
		for(int l=4;l>=1;l--){
			for(int r=4;r<=n;r++){
				for(int i=1;i<=n;i++)tmp[i]=a[i];
				for(int i=l;i<=r;i++)a[i]=4;
				dfs();
				for(int i=1;i<=n;i++)a[i]=tmp[i];
			}
		}
	}
	if(n>=5){
		dfs();
		for(int l=5;l>=1;l--){
			for(int r=5;r<=n;r++){
				for(int i=1;i<=n;i++)tmp[i]=a[i];
				for(int i=l;i<=r;i++)a[i]=5;
				dfs();
				for(int i=1;i<=n;i++)a[i]=tmp[i];
			}
		}
	}
	if(n>=6){
		dfs(); 
		for(int l=6;l>=1;l--){
			for(int r=6;r<=n;r++){
				for(int i=1;i<=n;i++)tmp[i]=a[i];
				for(int i=l;i<=r;i++)a[i]=6;
				dfs();
				for(int i=1;i<=n;i++)a[i]=tmp[i];
			}
		}
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		memset(mk,0,sizeof(0));
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs();
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
