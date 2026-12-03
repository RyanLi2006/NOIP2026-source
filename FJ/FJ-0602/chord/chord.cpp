#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll K=4e4;
const ll G=8e3;
ll a,b,c,ans;
ll s[35],w;
ll g[G],tot; 
bool f[K+5];
void init(){
	for(ll i=2;i<=K;i++){
		if(!f[i]){
			g[++tot]=i;
			for(ll l=i*2;l<=min(i*i,K);l+=i)f[l]=1;
		}
	}
}
ll get(ll x){
	ll a1=(a+x-1)/x,b1=(b+x-1)/x;
	return a1*b1/__gcd(a1,b1)*x;
}
void f1(ll x){
	memset(s,0,sizeof(s));w=0;
	for(ll i=1;i<=tot&&x>=g[i];i++)
		while(x%g[i]==0)
			s[++w]=g[i],x/=g[i];
	if(x)s[++w]=x;
}
void f2(ll x,ll j){
	ans=min(ans,get(x));
	if(j<w)f2(x*s[j+1],j+1);
	for(ll i=j+2;i<=w;i++)
		if(s[i]!=s[i-1])f2(x*s[i],i);
}
ll solve(){
	cin>>a>>b;
	if(a==b)return a;
	if(a<b)swap(a,b);
	c=a-b;ans=a*b/__gcd(a,b);
	f1(c);
	f2(1,0);
	return ans;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	ll T;
	cin>>T>>T;
	init();
	while(T--)cout<<solve()<<'\n';
	return 0;
} 
//1.5h tai man le
