#include<bits/stdc++.h>
using namespace std;
#define ll long long
constexpr ll maxn=1e6+10;
int ID,T;
ll a,b;
ll ans;
inline ll gcd(ll x,ll y){
	if(x<y)swap(x,y);
	while(y){
		x%=y;
		swap(x,y);
	}
	return x;
}
inline void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(b%a==0){
		cout<<b<<'\n';
		return;
	}
	
	if(b-a==1){
		cout<<a*b<<'\n';
		return;
	} 
	ans=1e17;
	ans*=10;
	ll x=0,res;
	if(1){//b-a<=maxn 
		while(1){
			res=(a+x)/gcd(a+x,b-a)*(b+x);
			ans=min(ans,res);
			if((a+x==b-a)||(a+x==(b-a)*2))break;
			//if((a+x)%(b-a)==0)break;
			//if((b-a)%(a+x)==0)break;
			x++;
			//cout<<x<<' '<<res<<'\n';
			if(x>=maxn)break;
		}
	}
	//cout<<x<<'\n';
	//cout<<res<<'\n';
	if(ID>=0){
		if(b-a<a){
			ans=min(ans,a*b);
			ll n=(a+x+b-a-1)/(b-a);
			x=(b-a)*n-a;
			ans=min(ans,(a+x)/gcd(b-a,a+x)*(b+x)); 
		}
		else if(b-a>=a){
			ans=min(ans,2*(b-a));
		}
	}
	ans=min(ans,a*b);
	
	
	
	ll gc=gcd(a,b);
	a/=gc,b/=gc;
	ll an=1e17;
	an*=10;
	ans=an;
	if(b-a==1){
		an=a*b;
	}
	x=0;
	if(1){//b-a<=maxn 
		while(1){
			res=(a+x)/gcd(a+x,b-a)*(b+x);
			an=min(an,res);
			if((a+x==b-a)||(a+x==(b-a)*2))break;
			//if((a+x)%(b-a)==0)break;
			//if((b-a)%(a+x)==0)break;
			x++;
			//cout<<x<<' '<<res<<'\n';
			if(x>=maxn)break;
		}
	}
	if(ID>=0){
		if(b-a<a){
			an=min(an,a*b);
			ll n=(a+x+b-a-1)/(b-a);
			x=(b-a)*n-a;
			an=min(an,(a+x)/gcd(b-a,a+x)*(b+x)); 
		}
		else if(b-a>=a){
			an=min(an,2*(b-a));
		}
	}
	an=min(an,a*b);
	ans=min(ans,an*gc);
	
	cout<<ans<<'\n';
}
int main(){
	//398999 1198999
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	cin>>ID>>T;
	while(T--)solve();
	return 0;
}
