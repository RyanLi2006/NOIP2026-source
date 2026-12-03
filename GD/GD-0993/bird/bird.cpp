#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll MOD=109 + 7;
const int N=5e3+5;
int c,t;
ll n,p;
ll a[N],b[N],ans;
ll qpow(ll a,ll b){
	if(b==0) return 1;
	if(b==1) return a;
	ll x=qpow(a,b/2);
	if(b%2==1) return x*x%MOD*a;
	else return x*x%MOD;
}
void dfs(int id,int x){
	if(id>n){
		ll sum=0;
		for(int i=1;i<=n;i++){
			sum+=b[i];
		}
		ll np=qpow(p,sum)%MOD;
		ans=(ans+np)%MOD;
		return ;
	}
	for(int i=x;i<=n;i++){
		b[id]=i;
		dfs(id+1,i);	
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1,0);
		cout<<ans%MOD<<"\n";
	}
}
