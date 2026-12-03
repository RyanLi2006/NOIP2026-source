#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b;
ll g;
ll n;
int c,t;
void solve(){
	if(llabs(a-b)==1){
		ll ans=1ll*a*b;
		cout<<ans<<"\n";
		return;
	}
	g=__gcd(a,b);
	n=1ll*a*b/g;
	ll cur;
	int curg;
	for(int x=1;x<=n;++x){
		curg=__gcd(a+x,b+x);
		cur=1ll*(a+x)*(b+x)/curg;
		if(cur<n)	n=cur;
	}
	cout<<n<<"\n";
}

void solve2(){
	while(t--){
		cin>>a>>b;
		ll ans=1ll*a*b;
		cout<<ans<<"\n";
	}
}

void solve3(){
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	g=__gcd(a,b);
	if(a<b)	swap(a,b);	//aÊ¼ÖÕ´óÓÚb
	ll K=a/b,ans; 
	for(int k=K;k>=2;k--){
		ll x=a-k*b,y=k-1;
		if(x%y==0){
			ans=x/y+a;
			cout<<ans<<"\n";
			return;
		}
	}
	ans=1ll*a*b/g;
	cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);	cout.tie(0);
	
	cin>>c>>t;
	if(c>=10&&c<=12){
		solve2();
		return 0;
	}
	if(c>=1&&c<=9){
		while(t--){
			cin>>a>>b;
			solve(); 
		}
		return 0;
	}
	
	while(t--){
		cin>>a>>b;
		solve3();
	}
	return 0;
}
