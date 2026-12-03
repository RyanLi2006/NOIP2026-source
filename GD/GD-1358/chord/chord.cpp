#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b,l,ans;
vector<pair<ll,ll> > v;
ll gcd(ll x,ll y){return y?gcd(y,x%y):x;}
inline ll fp(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1ll)res*=x;
		x*=x,y>>=1ll;
	}return res;
}void dfs(ll stp,ll cur){
	if(stp>=l){
		ll tmp=((a-1)/cur+1)*cur;
		ans=min(ans,tmp*(b+tmp-a)/gcd(tmp,b+tmp-a));
		return;
	}ll p=v[stp].first,q=v[stp].second;
	for(ll i=0;i<=q;i++)dfs(stp+1,cur*fp(p,i));
}inline bool ip(ll x){
	if(x<2)return 0;
	for(ll i=2;i*i<=x;i++)if(!(x%i))return 0;
	return 1;
}int main(){
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout),scanf("%lld%lld",&c,&t);
	for(ll i=1,d;i<=t;i++){
		scanf("%lld%lld",&a,&b),d=b-a,v.clear();
		if(a>b)swap(a,b),d=-d;
		if(ip(d))v.push_back({d,1});
		else{
			for(ll j=2,cnt;j<=d;j++){
				cnt=0;
				while(!(d%j))cnt++,d/=j;
				if(cnt)v.push_back({j,cnt});
				if(ip(d))break;
			}if(d>1)v.push_back({d,1});
		}l=v.size(),ans=2e18,dfs(0,1),printf("%lld\n",ans);
	}return 0;
}

