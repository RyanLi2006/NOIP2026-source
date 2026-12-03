#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll x,ll y){
	if(y==0)	return x;
	else	return gcd(y,x%y);
}
map<ll,ll> ct;
ll cnt,p[100010];
ll a,b;
ll ans=0x3f3f3f3f3f3f3f3f;
void solve(ll x){
	ll ap=(a/x+(a%x!=0))*x,bp=(b/x+(b%x!=0))*x;
	ans=min(ans,ap*bp/gcd(ap,bp));
	return;
}
void dfs(ll dep,ll tmp){
	if(dep==cnt){
		solve(tmp);
		return;
	}
	ll ttmp=tmp;
	for(ll i=0;i<=ct[p[dep+1]];++i){
		dfs(dep+1,ttmp);
		ttmp*=p[dep+1];
	} 
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c,T;
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a>b)	swap(a,b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		ll v=b-a;
		for(ll i=2;i*i<=(b-a);++i){
			while(v%i==0){
				if(!ct[i]){
					p[++cnt]=i;
				}
				++ct[i];
				v/=i;
			}
		}
		if(v!=1){
			p[++cnt]=v;
			++ct[v];
		}
		dfs(0,1);
		printf("%lld\n",ans);
		ct.clear();
		cnt=0; ans=0x3f3f3f3f3f3f3f3f;
	}	
	return 0;
}
