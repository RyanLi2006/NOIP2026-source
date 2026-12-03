#include<bits/stdc++.h>
#define ll long long
using namespace std;

int C,T;
int n,p;
const int mod=1e9+7,N=5050,M=1e5+10;
ll quick_pow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1ll) res=res*a%mod;
		a=a*a%mod;
		b>>=1ll;
	}
	return res;
}
int a[N],b[N];
int c[N],cnt=0;
set<int> st;
void dfs(int x){
	if(x==n+1){
		int k=0;
		for(int i=1;i<=n;i++) k=k*10+b[i];
		st.insert(k);
		return ;
	}
	int now=0;
	for(int i=1;i<=n;i++) now=now*10+b[i];
	dfs(x+1);
	for(int i=1;i<=x;i++) b[i]=x;
	for(int i=1;i<=x;i++){
		int xx=now,oo=0;
		while(xx){
			c[n-oo]=xx%10;
			xx/=10;
			oo++;
		}
		for(int j=x+1;j<=n;j++) b[j]=c[j];
		dfs(x+1);
		for(int j=x+1;j<=n;j++){
			b[j]=x;
			dfs(x+1);
		}
		xx=now,oo=0;
		while(xx){
			c[n-oo]=xx%10;
			xx/=10;
			oo++;
		}
		b[i]=c[i];
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=a[i];
		}
		if(n<=6){
			st.clear();
			ll ans=0;
			dfs(1);
			for(auto it : st){
				int x=it;
				int s=0;
				while(x){
					s+=x%10;
					x/=10;
				}
				ans=(ans+quick_pow(p,s))%mod;
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
/*

0 1
3 1
2 1 0


*/
