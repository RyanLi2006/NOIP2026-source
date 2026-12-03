#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using pii=pair<ll,ll>;
int c,t;
ll a,b;
ll d;
pii prime[20];
ll cur[20];
int j;
ll ans;
ll fp(ll a,int p){
	if(p==0)return 1;
	if(p==1)return a;
	ll ans=fp(a,p/2);
	ans*=ans;
	if(p%2)ans*=a;
	return ans;
}
void dfs(int u,ll w){
	if(u==j){
		ans=min(ans,(a+w-a%w)*(b+w-b%w)/w);
		return;
	}
	for(int i=0;i<=prime[u+1].second;i++){
		cur[u+1]=i;
		dfs(u+1,w*fp(prime[u+1].first,i));
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<'\n';
		}else if(c<=9){
			ll ans=a*b/__gcd(a,b);
			for(int x=1;x<=a*b-b;x++){
				ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
			}
			cout<<ans<<'\n';
		}else{
			d=b-a;
			j=0;
			for(int i=2;i*i<=d;i++){
				if(d%i==0){
					int cnt=0;
					while(d%i==0)d/=i,cnt++;
					prime[++j]={i,cnt};
				}
			}
			if(d!=1)prime[++j]={d,1};
			ans=a*b/__gcd(a,b);
			dfs(0,1);
			cout<<ans<<'\n';
		}
	}
	return 0;
} 
