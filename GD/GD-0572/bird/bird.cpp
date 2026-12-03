#include <bits/stdc++.h>
#define ll long long
//#deifne int long long 
using namespace std;
const int N=5010,mod=1e9+7;
int C,T;
ll qpow(ll x,ll y){
	if(y==0)return 1;
	if(y==1)return x%mod;
	ll tmp=qpow(x,y/2)%mod;
	if(y%2==0)return tmp*tmp%mod;
	else return (tmp*tmp)%mod*x;
}
int n,p,a[N],b[N];
ll ans;
bool used[N];
void dfs(int pre){
	if(pre==n+1){
		ll sum=0;
		for(int i=1;i<=n;i++)
			sum+=b[i];
		ans+=qpow(p,sum);
		ans%=mod;
		return;
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			b[i]=j;
			dfs(pre+1);
		}
	}
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	if(C==4||C==5||C==10||C==12||C==13||C==20||C==21){
		while(T--){
			cin>>n>>p;
			for(int i=1;i<=n;i++)
				cin>>a[i],b[i]=a[i];
			
		}
		return 0;
	}
	else if(C==11||C==15||C==16||C==22||C==23){
		while(T--){
			cin>>n>>p;
			for(int i=1;i<=n;i++)
				cin>>a[i],b[i]=a[i];
			
		}
		return 0;
	}
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			cin>>a[i],b[i]=a[i];
		dfs(1);
		cout<<ans<<'\n';
	}
//	cout<<qpow(C,T);
	return 0;
}
