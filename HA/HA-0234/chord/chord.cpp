#include<bits/stdc++.h>
#define ll unsigned long long
using namespace std;
ll c,t,a,b;
ll gcd(ll m,ll n){return (m%n==0?n:gcd(n,m%n));}
ll lcm(ll m,ll n){return m*n/gcd(m,n);}
void deala(ll x,ll y){
	ll last=lcm(x,y);
	while(x%y!=0){
		x++;
		y++;
		ll ui=lcm(x,y);
		if(ui<last)	last=ui;
		if((max(a,b)>=100000&&x>max(a,b)*5)||(max(a,b)>=10)&&x>max(a,b)*20){
			cout<<last<<'\n';
			return;
		}
	}
	cout<<x<<'\n';
}
void dealb(ll x,ll y){
	ll op=gcd(x,y);
	x/=op;	y/=op;
	if(x-y==1){
		ll ans=x*y;
		cout<<ans*op<<'\n';
		return;
	}
	deala(x,y);
}
bool zhishu(ll x){
	for(ll i=2;i*i<=x;i++){
		if(x%i==0)	return false;
	}
	return true;
}
void solve(){
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ll maxn=max(a,b),minn=min(a,b),u=maxn-minn;
		if(maxn%minn==0){
			cout<<maxn<<'\n';
			continue;
		}
		else if(zhishu(u)&&minn%u!=0&&maxn%u!=0){
			minn=u*(minn/u+1);
			maxn=u*(maxn/u+1);
		}
		dealb(maxn,minn);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios_base::sync_with_stdio(false);	cin.tie(nullptr);	cout.tie(nullptr);
	solve();
	return 0;
}
