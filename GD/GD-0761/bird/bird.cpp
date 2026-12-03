#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5+10,mod=1e9+7;
ll c,t,n,p,tmp,ans;
//O(pow(n,n+1)
map<vector<ll>,bool>st;
vector<ll>a,b;
ll sum(vector<ll> s){
	ll anss=0;
	for(ll i=0;i<s.size();i++)
		anss+=s[i];
	return anss;
}ll qpow(ll a,ll b,ll p){
	if(b==0) return 1;
	if(b==1) return a%p;
	if(b&1){
		ll ans=qpow(a,b-1,p);
		return (ans*a)%p;
	}ll ans=qpow(a,b/2,p);
	return (ans*ans)%p;
}
void dfs(ll deep,vector<ll>w){
//	printf("w:");
	//print(w);
	if(st[w]) return;
	st[w]=1;
	ans+=qpow(p,sum(w),mod);
	ans%=mod;
	if(deep>n*5) return;
	for(ll i=1;i<=n;i++){
		for(ll l=1;l<=i;l++)
			for(ll r=i;r<=n;r++){
				b=w;
				
				for(ll j=l;j<=r;j++){
					
					b[j-1]=i;
				
				}
				
				dfs(deep+1,b);
			}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		ans=0ll;
		st.clear();
		a.clear();
		scanf("%lld%lld",&n,&p);
		for(ll i=1;i<=n;i++){
			scanf("%lld",&tmp);
			a.push_back(tmp);
		}
		
		//printf("%lld %lld %lld\n",n,p,a[0]); 
	//	printf("a:");
		//print(a);
		dfs(1,a);
		//printf("a.size():",a.size());
		printf("%lld\n",ans%mod);
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}

