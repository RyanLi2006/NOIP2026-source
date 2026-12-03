#include <bits/stdc++.h>
#define ll long long
//#deifne int long long 
using namespace std;
//const int N=;
int C,T;
ll a,b;
ll gcd(ll x,ll y){
	if(x*y==0)return max(x,y);
	if(x>y)return gcd(x%y,y);
	else return gcd(x,y%x);
}
ll lcm(ll x,ll y){
	return x*y/gcd(x,y);
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	if(C>=16&&C<=18){
		while(T--){
			cin>>a>>b;
			if(a>b)swap(a,b);
			ll del=b-a,up=a*b,ans=a*b;
			for(ll i=del;i<=b;i+=del){
				if(i<a)continue;
				ans=min(ans,lcm(i,i+del));
			}
			cout<<ans<<'\n';
		}
		return 0;
	}
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b)swap(a,b);
		if(b-a==1){
			cout<<a*b<<'\n';
			continue;
		}
		ll del=b-a,up=a*b,ans=a*b;
		for(ll i=b;i<=b+del;i++){
			ans=min(ans,lcm(i-del,i));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
