#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a,b;
ll get(ll a,ll b){
	ll l=1,r=1e9;
	ll res=0;
	while(l<=r){
		ll mid=l+r>>1;
		if(a*mid>=b){
			res=mid;
			r=mid-1;
		} 
		else{
			l=mid+1;
		}
	}
	return res;
}
void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a*2>b){
		ll x=b-a;
		ll tmp=(x-a%x)%x;
		a+=tmp;
		b+=tmp;
		ll ans=a*b/__gcd(a,b);
		cout<<ans<<'\n';
	} 
	else{
		if(b%a==0){
			cout<<b<<'\n';
			return;
		}
		ll x=b-a;
		ll res=0;
		ll st=sqrt(x);
		for(int i=a;i<=st;i++){
			if(x%i==0){
				res=i;
				break;
			}
		}
		for(int i=st;i&&res==0;i--){
			if(x%i==0&&x/i>=a){
				res=x/i;
				break;
			}
		}
		if(res==0)res=x;
		ll tmp=res-a;
		a+=tmp;
		b+=tmp;
//		cout<<a<<' '<<b<<' ';  
		ll ans=a*b/__gcd(a,b);
		cout<<ans<<'\n';
		
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	cout<<1198999-398999<<'\n';
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	
	return 0;
}
