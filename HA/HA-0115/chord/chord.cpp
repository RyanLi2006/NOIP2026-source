#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll _;
ll read(){
	ll x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return f*x;
}
ll gcd(ll a,ll b){
	if(a<b) swap(a,b);
	if(b==0) return a;
	return gcd(b,a%b);
}
ll a,b;
/*
bool check(ll t,ll k,ll &ans){
	ll x=(t-b*k)/k,ra,rb;
	rb=t-b*k;ra=x*k;
	//printf("ra=%lld rb=%lld\n",ra,rb);
	if(ra==rb) ans=k;
	if(k>=ans) return 1;
	return 0;
}
ll er(ll l,ll r,ll t){
	ll mid,ans=0;
	while(l<=r){
		//printf("l=%lld r=%lld\n",l,r);
		mid=(l+r)>>1;
		if(check(t,mid,ans)) l=mid+1;
		else r=mid-1;
	}
	return ans;
}
*/
void solve(){
	if(a<b) swap(a,b);
	if(a-b==1){
		ll res=a*b;
		printf("%lld\n",res);
		return;
	}
	if(a==b){
		printf("%lld\n",a);
		return;
	}
	//a´óbÐ¡ 
	ll t=a-b,g,ans;
	ll maxn,x=0;
	g=gcd(a,b);
	if(g>1){
		ll res;
		g=gcd(a,b);
		res=a/g*b;
		printf("%lld\n",res);
		return;
	}
	if(t>b){
		maxn=t/b;
		/*
		ll k=er(1,maxn,t);
		//printf("k=%lld\n",k);
		x=(t-b*k)/k;
		*/
		for(ll k=maxn;k>=1;k--){
			x=(t-b*k)/k;
			if(x*k==t-b*k){
				//printf("k=%lld\n",k);
				break;
			}
		}
		
	}
	else if(t<b){
		maxn=b/t;
		x=(maxn+1)*t-b;
	}
	a+=x;b+=x;
	g=gcd(a,b);
	ans=a/g*b;
	printf("%lld\n",ans);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	_=read();_=read();
	while(_--){
		a=read();b=read();
		solve();
	}
	return 0;
}
